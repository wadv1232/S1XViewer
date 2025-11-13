
#ifndef RENDERER_H
#define RENDERER_H

// This is a placeholder for the rendering engine.
// It will eventually use Qt's QPainter or other graphics APIs.

class Geometry; // Forward declaration

class Renderer {
public:
    virtual ~Renderer() = default;

    virtual void DrawPoint(const Geometry& geom) = 0;
    virtual void DrawLine(const Geometry& geom) = 0;
    virtual void DrawPolygon(const Geometry& geom) = 0;
    // Other drawing methods will be added as needed.
};

#endif
