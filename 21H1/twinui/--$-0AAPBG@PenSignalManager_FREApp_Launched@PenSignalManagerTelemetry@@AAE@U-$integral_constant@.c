/*
 * XREFs of ??$?0AAPBG@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@AAE@U?$integral_constant@D$0A@@wistd@@AAPBG@Z @ 0x10353555
 * Callers:
 *     ?LaunchUri@PenSignalManagerImpl@@AAEJPBG0@Z @ 0x10353DE4 (-LaunchUri@PenSignalManagerImpl@@AAEJPBG0@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ??0?$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x1035361D (--0-$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QAEXPBG@Z @ 0x10354623 (-StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QAEXPBG@Z.c)
 */

PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *__thiscall PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::PenSignalManager_FREApp_Launched(
        PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *this,
        int a2,
        const unsigned __int16 **a3)
{
  *(_DWORD *)this = &wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *)((char *)this + 4),
    this,
    (PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *)((char *)this + 68),
    0);
  *((_DWORD *)this + 6) = (char *)this + 28;
  wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PenSignalManagerLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PenSignalManagerLogging,_TlgReflectorTag_Param0IsProviderType>((char *)this + 28);
  *((_DWORD *)this + 46) = 0;
  *(_DWORD *)this = &PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::`vftable';
  PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::StartActivity(this, *a3);
  return this;
}
