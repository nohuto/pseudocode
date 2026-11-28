/*
 * XREFs of ??1TouchpadGestureComponent@@UAE@XZ @ 0x103B8DB6
 * Callers:
 *     ??_ETouchpadGestureComponent@@UAEPAXI@Z @ 0x103B8E25 (--_ETouchpadGestureComponent@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IAEKXZ @ 0x1011EEE5 (-InternalRelease@-$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureComponentSettingsManager@@@WRL@Microsoft@@IAEKXZ @ 0x1011FEC7 (-InternalRelease@-$ComPtr@UITouchpadGestureComponentSettingsManager@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IAEKXZ @ 0x1012323D (-InternalRelease@-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 */

void __thiscall TouchpadGestureComponent::~TouchpadGestureComponent(TouchpadGestureComponent *this)
{
  Microsoft::WRL::ComPtr<ITouchpadGestureComponentSettingsManager>::InternalRelease((int *)this + 16);
  Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::InternalRelease((int *)this + 15);
  Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease((int *)this + 14);
  *((_DWORD *)this + 13) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((TouchpadGestureComponent *)((char *)this + 12));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
}
