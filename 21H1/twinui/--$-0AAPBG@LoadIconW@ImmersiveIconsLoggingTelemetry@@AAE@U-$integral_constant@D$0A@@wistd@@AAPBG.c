/*
 * XREFs of ??$?0AAPBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@AAE@U?$integral_constant@D$0A@@wistd@@AAPBG@Z @ 0x103D0995
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YGJUtagSIZE@@00KI_NPBGPAPAUHBITMAP__@@@Z @ 0x103D2515 (-LoadImmersiveIcon@ImmersiveIcons@@YGJUtagSIZE@@00KI_NPBGPAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ??0?$ActivityData@VImmersiveIconsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x103D0B36 (--0-$ActivityData@VImmersiveIconsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBas.c)
 *     ?StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QAEXPBG@Z @ 0x103D2C29 (-StartActivity@LoadIconW@ImmersiveIconsLoggingTelemetry@@QAEXPBG@Z.c)
 */

struct wil::details::IFailureCallback *__thiscall ImmersiveIconsLoggingTelemetry::LoadIconW::LoadIconW(
        struct wil::details::IFailureCallback *this,
        int a2,
        const unsigned __int16 **a3)
{
  *(_DWORD *)this = &wil::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)this + 4),
    this,
    (struct wil::details::IFailureCallback *)((char *)this + 68),
    0);
  *((_DWORD *)this + 6) = (char *)this + 28;
  wil::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ImmersiveIconsLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ImmersiveIconsLogging,_TlgReflectorTag_Param0IsProviderType>((char *)this + 28);
  *((_DWORD *)this + 46) = 0;
  *(_DWORD *)this = &ImmersiveIconsLoggingTelemetry::LoadIconW::`vftable';
  ImmersiveIconsLoggingTelemetry::LoadIconW::StartActivity(this, *a3);
  return this;
}
