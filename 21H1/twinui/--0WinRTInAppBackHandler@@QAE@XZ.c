/*
 * XREFs of ??0WinRTInAppBackHandler@@QAE@XZ @ 0x103842D1
 * Callers:
 *     ??$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AAPAUIApplicationView@@AAPAUIInAppBackHandlerNotifications@@@Details@WRL@Microsoft@@YGJPAPAVWinRTInAppBackHandler@@AAPAUIApplicationView@@AAPAUIInAppBackHandlerNotifications@@@Z @ 0x10384016 (--$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AAPAUIApplicationView@@AAPAUIInAppBackHandlerNot.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE783 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100F4663 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??0CObjectWithThreadUseDetection@@QAE@W4ApartmentCheckEnum@@@Z @ 0x10104CA3 (--0CObjectWithThreadUseDetection@@QAE@W4ApartmentCheckEnum@@@Z.c)
 */

WinRTInAppBackHandler *__thiscall WinRTInAppBackHandler::WinRTInAppBackHandler(WinRTInAppBackHandler *this)
{
  int v2; // ecx
  int v3; // ecx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInAppBackHandlerNotifications>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  CObjectWithThreadUseDetection::CObjectWithThreadUseDetection((_RTL_CRITICAL_SECTION *)((char *)this + 12), 0);
  *(_DWORD *)this = &WinRTInAppBackHandler::`vftable';
  *((_DWORD *)this + 11) = 0;
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (WinRTInAppBackHandler *)((char *)this + 48),
    (int)"InAppBackInvocation",
    v3);
  *((_DWORD *)this + 12) = &BackTelemetry::InAppBackInvocation::`vftable';
  return this;
}
