/*
 * XREFs of ??0?$CInvoker@PAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@QAE@PAVCFileSavePickerUIInternal@@PQ1@V?$GitEventSource@U?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1031B77E
 * Callers:
 *     ?OnLocationReset@CFileSavePickerUIInternal@@UAGJXZ @ 0x1031C7A0 (-OnLocationReset@CFileSavePickerUIInternal@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A563F (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$?0UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@@?$CSmuggledObject@VCFileSavePickerUIInternal@@@@QAE@PAVCFileSavePickerUIInternal@@PAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@@Z @ 0x1031A6E7 (--$-0UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@@-$CSmuggledObject@VCFileSaveP.c)
 */

int *__thiscall CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>(
        int *this,
        _DWORD **a2,
        int a3)
{
  int v5; // [esp+10h] [ebp-18h] BYREF
  int *v6; // [esp+14h] [ebp-14h]
  int v7[3]; // [esp+18h] [ebp-10h] BYREF
  int v8; // [esp+24h] [ebp-4h]

  v6 = this;
  *this = 0;
  this[1] = 0;
  v8 = 0;
  this[2] = 68;
  v7[0] = 0;
  LOBYTE(v8) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
         **a2,
         a2,
         &_GUID_dd8a1e6c_18da_4dee_a19b_fec313e53284,
         v7) >= 0 )
  {
    CSmuggledObject<CFileSavePickerUIInternal>::CSmuggledObject<CFileSavePickerUIInternal>(&v5, (int)a2, v7[0]);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(this, &v5);
    this[1] = (int)v6;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v5);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  return this;
}
