/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISplashScreenTimer@@UISplashScreenTimerExtra@@@WRL@Microsoft@@UEAA@XZ @ 0x1803C8C00
 * Callers:
 *     _CSplashScreenUIController::CSplashScreenUIController_::_1_::dtor$0 @ 0x1803C8B2F (_CSplashScreenUIController--CSplashScreenUIController_--_1_--dtor$0.c)
 *     _CSplashScreenTimer::CSplashScreenTimer_::_1_::dtor$1 @ 0x1803CA158 (_CSplashScreenTimer--CSplashScreenTimer_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 20) = -1073741823;
}
