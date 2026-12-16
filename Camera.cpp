#include "Camera.h"
#include <iostream>

Camera::Camera() 
{
    isStreaming = false;
}
void Camera::startStream() 
{
    isStreaming = true;
}

void Camera::stopStream() 
{
    isStreaming = false;
}

void Camera::captureFrame(int x, int y) 
{
    if(!isStreaming) {
        std::cout << "Cannot capture frame while camera is off:" << std::endl;
    } else {
        std::cout << "[camera] capturing frame at (" << x << ", " << y << ")" << std::endl;
    }
}