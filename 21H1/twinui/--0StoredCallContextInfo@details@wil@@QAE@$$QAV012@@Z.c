/*
 * XREFs of ??0StoredCallContextInfo@details@wil@@QAE@$$QAV012@@Z @ 0x100E9F72
 * Callers:
 *     ??0?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV012@@Z @ 0x100E9ECF (--0-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 * Callees:
 *     ??4StoredCallContextInfo@details@wil@@QAEAAV012@$$QAV012@@Z @ 0x100E9F93 (--4StoredCallContextInfo@details@wil@@QAEAAV012@$$QAV012@@Z.c)
 */

_DWORD *__thiscall wil::details::StoredCallContextInfo::StoredCallContextInfo(_DWORD *this, int a2)
{
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  wil::details::StoredCallContextInfo::operator=(a2);
  return this;
}
