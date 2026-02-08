#include <cairo/cairo.h>

int main() {

    int width = 800;
    int height = 600;

    cairo_surface_t *surface = cairo_image_surface_create(CAIRO_FORMAT_ARGB32, width, height);
    cairo_t *cr = cairo_create(surface);

    // white background
    cairo_set_source_rgb(cr, 1, 1, 1);
    cairo_paint(cr);

    // draw line
    cairo_set_source_rgb(cr, 1, 0, 0);
    cairo_set_line_width(cr, 5);
    cairo_move_to(cr, 100, 100);
    cairo_line_to(cr, 700, 500);
    cairo_stroke(cr);

    // draw circle
    cairo_set_source_rgb(cr, 0, 0, 1);
    cairo_arc(cr, 400, 300, 100, 0, 2 * 3.1416);
    cairo_fill(cr);

    // text
    cairo_set_source_rgb(cr, 0, 0, 0);
    cairo_select_font_face(cr, "Sans", CAIRO_FONT_SLANT_NORMAL,
                           CAIRO_FONT_WEIGHT_BOLD);
    cairo_set_font_size(cr, 40);
    cairo_move_to(cr, 200, 100);
    cairo_show_text(cr, "Cairo Drawing Project!");

    // save PNG
    cairo_surface_write_to_png(surface, "drawing.png");

    cairo_destroy(cr);
    cairo_surface_destroy(surface);

    return 0;
}
