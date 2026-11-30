#include <jni.h>
#include <android/log.h>
#include "alley_oop_btn_png.h"

#define LOG_TAG "SelfOop"
#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, LOG_TAG, __VA_ARGS__)

extern "C" JNIEXPORT jint JNICALL
JNI_OnLoad(JavaVM* vm, void* reserved) {
    (void)vm;
    (void)reserved;

    LOGI("SelfOop loaded. PNG header included.");
    return JNI_VERSION_1_6;
}
