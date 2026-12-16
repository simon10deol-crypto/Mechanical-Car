#ifndef CAMERA_H
#define CAMERA_H

class Camera {
    private:
        bool isStreaming;
    public:
        Camera();
        void startStream();
        void stopStream();
        void captureFrame(int x, int y);
};

#endif