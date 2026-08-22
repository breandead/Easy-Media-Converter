#include <print>

extern "C" {
    #include <libavcodec/avcodec.h>
}

int main(void) {
    std::print("Hello, world");
    void** state = nullptr;
    while (true) {
        const AVCodec* codec;
        codec = av_codec_iterate(state);
        if(codec != nullptr) {
            std::print("{}", codec->name);
        }
    }
}
