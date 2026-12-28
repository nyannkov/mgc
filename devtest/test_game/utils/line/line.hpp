#ifndef MGC_LINE_HPP
#define MGC_LINE_HPP

#include <algorithm>

namespace app {

struct Line : mgc::features::Resettable,
                  mgc::features::HasId,
                  mgc::features::HasPosition<mgc::math::Vec2i>,
                  mgc::features::HasParallaxFactor,
                  mgc::features::Visible,
                  mgc::features::Drawable {

    Line() { reset(); }
    ~Line() = default;
    Line(const Line&) = delete;
    Line& operator=(const Line&) = delete;
    Line(Line&&) = default;
    Line& operator=(Line&&) = default;

    // [feature] Resettable
    void reset() override {
        id_ = 0;
        start_pos_ = end_pos_ = { 0, 0 };
        para_factor_ = { 1, 1 };
        is_visible_ = true;
        color_ = MGC_COLOR_WHITE;
    }

    // [feature] HasId
    void set_id(mgc_id_t id) override { id_ = id; }
    mgc_id_t id() const override { return id_; }

    // [feature] HasPosition
    mgc::math::Vec2i position() const override { return start_pos_; }
    void set_position(const mgc::math::Vec2i& position) override { start_pos_ = position; }

    mgc::math::Vec2i end_position() const { return end_pos_; }
    void set_end_position(const mgc::math::Vec2i& position) { end_pos_ = position; }

    // [feature] HasParallaxFactor
    void set_parallax_factor(const mgc::graphics::ParallaxFactor &factor) override { para_factor_ = factor; }
    mgc::graphics::ParallaxFactor parallax_factor() const override { return para_factor_; }

    // [feature] Visible
    bool is_visible() const override { return is_visible_; }
    void set_visible(bool v) override { is_visible_ = v; }

    // [feature] Drawable
    using mgc::features::Drawable::draw;
    bool draw(mgc::graphics::Framebuffer &fb, const mgc::math::Vec2i &cam_pos, const mgc::graphics::DrawOptions *options) const override {
        // 0: triangle, 1: camera
        mgc_world_t l0, l1;
        mgc_world_t r0, r1;
        mgc_world_t t0, t1;
        mgc_world_t b0, b1;

        if ( fb.data() == NULL ) {
            MGC_WARN("Invalid handler");
            return false;
        }
        if ( is_visible_ == false ) {
            MGC_INFO("Handler is not visible");
            return false;
        }

        mgc::math::Vec2i p0 = start_pos_;
        mgc::math::Vec2i p1 = end_pos_;

        l0 = std::min({p0.x, p1.x});
        r0 = std::max({p0.x, p1.x});
        t0 = std::min({p0.y, p1.y});
        b0 = std::max({p0.y, p1.y});

        l1 = MGC_PARALLAX_SHIFT(cam_pos.x, para_factor_.x);
        t1 = MGC_PARALLAX_SHIFT(cam_pos.y, para_factor_.y);
        r1 = l1 + fb.width() - 1;
        b1 = t1 + fb.height()- 1;

        if ( (l0<=r1) && (l1<=r0) && (t0<=b1) && (t1<=b0) ) {
            int32_t x, y;
            int32_t x_s, y_s, x_e, y_e;

            x_s = (( l1 < l0 ) ? l0 : l1) - l0;
            x_e = (( r1 < r0 ) ? r1 : r0) - l0;
            y_s = (( t1 < t0 ) ? t0 : t1) - t0;
            y_e = (( b1 < b0 ) ? b1 : b0) - t0;

            if ( p0.x == p1.x ) {
                for ( y = y_s; y <= y_e; y++ ) {
                    size_t idx = MGC_GET_PIXELBUF_INDEX(x_s+l0-l1, y+t0-t1, fb.width(), fb.height());
                    fb.data()[idx] = MGC_COLOR_SWAP(color_);
                }
            } else if ( p0.y == p1.y ) {
                for ( x = x_s; x <= x_e; x++ ) {
                    size_t idx = MGC_GET_PIXELBUF_INDEX(x+l0-l1, y_s+t0-t1, fb.width(), fb.height());
                    fb.data()[idx] = MGC_COLOR_SWAP(color_);
                }
            } else {
                float line_coef = (float)(p1.y - p0.y) / (float)(p1.x - p0.x);
                for ( x = x_s; x <= x_e; x++ ) {
                    y = line_coef * (x - p0.x + l0) + (float)(p0.y - t0);
                    if ( y_s <= y && y <= y_e ) {
                        size_t idx = MGC_GET_PIXELBUF_INDEX(x+l0-l1, y+t0-t1, fb.width(), fb.height());
                        fb.data()[idx] = MGC_COLOR_SWAP(color_);
                    }
                }
            }
            return true;
        } else {
            return false;
        }
    }

    void set_color(mgc_color_t color) { color_ = color; }
    mgc_color_t color() const { return color_; }

private:
    mgc_id_t id_;
    mgc::graphics::ParallaxFactor para_factor_;
    bool is_visible_;
    mgc::math::Vec2i start_pos_;
    mgc::math::Vec2i end_pos_;
    mgc_color_t color_;
};

}// namespace app

#endif/*MGC_LIGHT_HPP*/

