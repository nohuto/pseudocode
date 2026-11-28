/*
 * XREFs of ??$Start@$$V@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@SG?AV01@XZ @ 0x1024E8E0
 * Callers:
 *     _lambda_4229e29e5deef62b4f3c77e103f6aea2_::operator() @ 0x10138A08 (_lambda_4229e29e5deef62b4f3c77e103f6aea2_--operator().c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ??0?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x1024F1F5 (--0-$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAEXXZ @ 0x102546A0 (-StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QAEXXZ.c)
 */

PWSExperienceManagerTelemetry::CustomApplicationLaunch *__thiscall PWSExperienceManagerTelemetry::CustomApplicationLaunch::Start<>(
        PWSExperienceManagerTelemetry::CustomApplicationLaunch *this)
{
  *(_DWORD *)this = &wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (PWSExperienceManagerTelemetry::CustomApplicationLaunch *)((char *)this + 4),
    this,
    (PWSExperienceManagerTelemetry::CustomApplicationLaunch *)((char *)this + 68),
    0);
  *((_DWORD *)this + 6) = (char *)this + 28;
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>((char *)this + 28);
  *((_DWORD *)this + 46) = 0;
  *(_DWORD *)this = &PWSExperienceManagerTelemetry::CustomApplicationLaunch::`vftable';
  PWSExperienceManagerTelemetry::CustomApplicationLaunch::StartActivity(this);
  return this;
}
