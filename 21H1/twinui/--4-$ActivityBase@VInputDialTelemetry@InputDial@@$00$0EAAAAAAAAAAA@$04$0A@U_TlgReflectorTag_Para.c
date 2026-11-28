/*
 * XREFs of ??4?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x102A1105
 * Callers:
 *     ??4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QAEAAV012@$$QAV012@@Z @ 0x102A1181 (--4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QAEAAV012@$$QAV012@@Z.c)
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QAEAAV012@$$QAV012@@Z @ 0x102A1240 (--4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QAEAAV012@$$QAV012@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?SetWatching@ThreadFailureCallbackHolder@details@wil@@QAEX_N@Z @ 0x100E9D3D (-SetWatching@ThreadFailureCallbackHolder@details@wil@@QAEX_N@Z.c)
 *     ??4?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV012@$$QAV012@@Z @ 0x100E9D60 (--4-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     ?reset@?$shared_object@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10293403 (-reset@-$shared_object@V-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0Is.c)
 */

int __thiscall wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
        int this,
        _DWORD *a2)
{
  int v3; // eax
  int v4; // eax
  bool v5; // zf

  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (char *)(this + 28),
    (int)(a2 + 7));
  wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(this + 184));
  *(_DWORD *)(this + 184) = a2[46];
  a2[46] = 0;
  v3 = *(_DWORD *)(this + 184);
  if ( v3 )
    v4 = v3 + 4;
  else
    v4 = this + 28;
  *(_DWORD *)(this + 24) = v4;
  *(_DWORD *)(this + 20) = v4 + 40;
  wil::details::ThreadFailureCallbackHolder::SetWatching(
    (wil::details::ThreadFailureCallbackHolder *)(this + 4),
    a2[4] != 0);
  v5 = a2[4] == 0;
  a2[6] = a2 + 7;
  if ( !v5 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a2 + 1));
  return this;
}
