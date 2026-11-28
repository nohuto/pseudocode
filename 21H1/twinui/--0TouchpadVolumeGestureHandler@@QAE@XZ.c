/*
 * XREFs of ??0TouchpadVolumeGestureHandler@@QAE@XZ @ 0x10101018
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadVolumeGestureHandler@@UITouchpadGesture@@$$V@Details@WRL@Microsoft@@YGJPAPAUITouchpadGesture@@@Z @ 0x10100E5C (--$MakeAndInitialize@VTouchpadVolumeGestureHandler@@UITouchpadGesture@@$$V@Details@WRL@Microsoft.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadVolumeGestureHandler@@UITouchpadGesture@@@WRL@Microsoft@@QAE@XZ @ 0x1010104D (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadVolumeGestureHandler@@UITouc.c)
 */

TouchpadVolumeGestureHandler *__thiscall TouchpadVolumeGestureHandler::TouchpadVolumeGestureHandler(
        TouchpadVolumeGestureHandler *this)
{
  TouchpadVolumeGestureHandler *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadVolumeGestureHandler,ITouchpadGesture>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadVolumeGestureHandler,ITouchpadGesture>();
  *(_DWORD *)this = &TouchpadVolumeGestureHandler::`vftable'{for `ITouchpadVolumeGestureHandler'};
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_BYTE *)this + 40) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_BYTE *)this + 48) = 0;
  result = this;
  *((_DWORD *)this + 1) = &TouchpadVolumeGestureHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>'};
  return result;
}
