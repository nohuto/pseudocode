/*
 * XREFs of ??0StoredFailureInfo@wil@@QAE@$$QAV01@@Z @ 0x100E9F3F
 * Callers:
 *     ??0?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV012@@Z @ 0x100E9ECF (--0-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 * Callees:
 *     <none>
 */

void *__thiscall wil::StoredFailureInfo::StoredFailureInfo(void *this, _DWORD *a2)
{
  void *result; // eax

  qmemcpy(this, a2, 0x58u);
  result = this;
  a2[20] = 0;
  a2[21] = 0;
  return result;
}
