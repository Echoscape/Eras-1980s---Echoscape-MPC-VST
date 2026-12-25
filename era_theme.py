"""era_theme.py - the 1980s look for ERAs: black matte, neon magenta / cyan outlines, sunset grid, chrome type."""
import math
import numpy as np

THEME = {
    "decade": "1980s", "short": "'80s", "code_digit": "80", "pedal_tag": "DIGITAL '80s",
    "fonts": {"logo": "Monoton-Regular.ttf", "title": "Audiowide-Regular.ttf", "label": "Oswald-VF.ttf",
              "brand": "Audiowide-Regular.ttf"},
    "panel": {"style": "matte", "base": (24, 18, 34), "trim": (255, 60, 200), "header_text": (120, 240, 255),
              "well": (10, 8, 18, 240), "well_rim": (120, 240, 255, 50), "well_line": (255, 60, 200, 150)},
    "colours": {"input": (255, 220, 60), "pitch": (180, 90, 255), "dist": (255, 120, 40), "delay": (230, 236, 255),
                "mod": (60, 220, 255), "amp": (255, 50, 120), "cab": (80, 255, 160), "dyn": (60, 120, 255),
                "reverb": (100, 255, 230), "master": (255, 80, 220)},
    "amp_tolex": (24, 24, 28), "amp_grille": (36, 36, 40), "amp_piping": (200, 200, 210), "amp_panel": (200, 170, 90),
    "amp_knob": (30, 30, 32), "amp_label": (30, 22, 10), "amp_logo": (255, 90, 220), "cab_cloth": (40, 40, 44),
    "cab_speakers": 4,
    "strip_face": (40, 40, 48), "strip_knob": (230, 230, 236), "strip_text": (120, 240, 255), "strip_name": "RACK CHANNEL",
    "tape_face": (36, 36, 44), "tape_reel": (170, 170, 180), "tape_text": (255, 120, 230), "tape_name": "DIGITAL MASTER",
    "kit": {"accent": "ffff3cc8", "background": "ff08060e", "text": "fff0f4ff", "muted": "ffb8c8e8"},
}


def panel_motif(img, page, A):
    W, H = A.W, A.H
    c = A.Cairo(W, H); cr = c.ctx
    for y in (172, 323, 474):
        c.rgba((60, 220, 255, 180)); cr.rectangle(20, y, 600, 1.6); cr.fill()
    # Faint perspective grid.
    for k in range(0, 640, 32):
        c.rgba((255, 60, 200, 14)); cr.set_line_width(1); cr.move_to(k, 0); cr.line_to(k, H); cr.stroke()
    img.alpha_composite(c.image())


def right_motif(img, page, A):
    W, H = A.W, A.H
    c = A.Cairo(W, H); cr = c.ctx
    hy = 470
    for k in range(-20, 21):
        c.rgba((255, 60, 200, 30)); cr.set_line_width(1.5); cr.move_to(960 + k * 12, hy); cr.line_to(960 + k * 80, H); cr.stroke()
    y = hy
    for i in range(10):
        y += 4 + i * 3
        c.rgba((255, 60, 200, 30)); cr.move_to(640, y); cr.line_to(1280, y); cr.stroke()
    img.alpha_composite(c.image())


def main_background(img, A):
    W, H = A.W, A.H
    yy, xx = np.mgrid[0:H, 0:W].astype(np.float32)
    t = np.clip(yy / 185.0, 0, 1)
    sky = A.colorize(t, [(0, (20, 6, 40)), (0.6, (120, 20, 110)), (1, (255, 90, 140))])
    img.alpha_composite(A.to_img(sky))
    c = A.Cairo(W, H); cr = c.ctx
    # Striped sunset sun.
    import cairocffi as cairo
    g = cairo.LinearGradient(0, 40, 0, 185)
    g.add_color_stop_rgb(0, 1.0, 0.85, 0.3); g.add_color_stop_rgb(1, 1.0, 0.25, 0.55)
    cr.set_source(g); cr.arc(W / 2, 185, 140, math.pi, 2 * math.pi); cr.fill()
    for k in range(6):
        c.rgba((20, 6, 40, 255)); cr.rectangle(W / 2 - 150, 120 + k * 11, 300, 2 + k * 0.9); cr.fill()
    img.alpha_composite(c.image())
    base = A.panel_texture("matte", 3)
    m = A.rounded_mask(W, H, (8, 180, W - 16, H - 188), 18)
    img.paste(A.to_img(base), (0, 0), m)
    c = A.Cairo(W, H); cr = c.ctx
    for k in range(-30, 31):
        c.rgba((255, 60, 200, 26)); cr.set_line_width(1.5); cr.move_to(W / 2 + k * 12, 186); cr.line_to(W / 2 + k * 70, H); cr.stroke()
    c.rgba((60, 220, 255, 255)); cr.set_line_width(3); A.rr(cr, 10, 182, W - 20, H - 192, 17); cr.stroke()
    img.alpha_composite(c.image())


def main_logo(img, A):
    W, H = A.W, A.H
    f = A.font("Monoton-Regular.ttf", 110)
    A.glow_text(img, (560, 100), "ERAs", f, (60, 230, 255), True, blur_r=8)
    g = A.font("Audiowide-Regular.ttf", 54)
    A.glow_text(img, (880, 104), "1980s", g, (255, 70, 210), True, blur_r=6)
    s = A.font("Audiowide-Regular.ttf", 18)
    img.alpha_composite(A.text_layer(W, H, (640, 168), "ECHOSCAPE  ·  DECADE MULTI-FX", s, (255, 230, 250, 255), "mm"))

THEME["pedal_style"] = "neon"
