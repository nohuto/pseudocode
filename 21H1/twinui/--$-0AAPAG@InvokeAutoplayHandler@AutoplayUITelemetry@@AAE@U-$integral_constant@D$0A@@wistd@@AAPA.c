/*
 * XREFs of ??$?0AAPAG@InvokeAutoplayHandler@AutoplayUITelemetry@@AAE@U?$integral_constant@D$0A@@wistd@@AAPAG@Z @ 0x101CDCA5
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AAEJG@Z @ 0x101D1DD5 (-_InvokeAndClose@CAutoplayDialog@@AAEJG@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ??0?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x101CEA90 (--0-$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VA.c)
 *     ?StartActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@QAEXPBG@Z @ 0x101D0708 (-StartActivity@InvokeAutoplayHandler@AutoplayUITelemetry@@QAEXPBG@Z.c)
 */

AutoplayUITelemetry::InvokeAutoplayHandler *__thiscall AutoplayUITelemetry::InvokeAutoplayHandler::InvokeAutoplayHandler(
        AutoplayUITelemetry::InvokeAutoplayHandler *this,
        int a2,
        const unsigned __int16 **a3)
{
  *(_DWORD *)this = &wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (AutoplayUITelemetry::InvokeAutoplayHandler *)((char *)this + 4),
    this,
    (AutoplayUITelemetry::InvokeAutoplayHandler *)((char *)this + 68),
    0);
  *((_DWORD *)this + 6) = (char *)this + 28;
  wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>((char *)this + 28);
  *((_DWORD *)this + 46) = 0;
  *(_DWORD *)this = &AutoplayUITelemetry::InvokeAutoplayHandler::`vftable';
  AutoplayUITelemetry::InvokeAutoplayHandler::StartActivity(this, *a3);
  return this;
}
