/*
 * XREFs of ??4StoredCallContextInfo@details@wil@@QAEAAV012@$$QAV012@@Z @ 0x100E9F93
 * Callers:
 *     ??4?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV012@$$QAV012@@Z @ 0x100E9D60 (--4-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     ??0StoredCallContextInfo@details@wil@@QAE@$$QAV012@@Z @ 0x100E9F72 (--0StoredCallContextInfo@details@wil@@QAE@$$QAV012@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 */

int __thiscall wil::details::StoredCallContextInfo::operator=(int this, int a2)
{
  char v3; // al
  int result; // eax

  *(_DWORD *)this = *(_DWORD *)a2;
  *(_DWORD *)(this + 4) = *(_DWORD *)(a2 + 4);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)this);
  *(_DWORD *)(this + 8) = *(_DWORD *)(a2 + 8);
  v3 = *(_BYTE *)(a2 + 12);
  *(_DWORD *)(a2 + 8) = 0;
  *(_BYTE *)(this + 12) = v3;
  result = this;
  *(_BYTE *)(a2 + 12) = 0;
  return result;
}
