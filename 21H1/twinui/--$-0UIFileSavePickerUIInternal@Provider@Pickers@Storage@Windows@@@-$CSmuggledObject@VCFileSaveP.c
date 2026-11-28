/*
 * XREFs of ??$?0UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@@?$CSmuggledObject@VCFileSavePickerUIInternal@@@@QAE@PAVCFileSavePickerUIInternal@@PAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@@Z @ 0x1031A6E7
 * Callers:
 *     ??0?$CInvoker@PAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@5@@@QAE@PAVCFileSavePickerUIInternal@@PQ1@V?$GitEventSource@U?$ITypedEventHandler@PAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1031B77E (--0-$CInvoker@PAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PAUIInspectable@@VC.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall CSmuggledObject<CFileSavePickerUIInternal>::CSmuggledObject<CFileSavePickerUIInternal>(
        int *this,
        int a2,
        int a3)
{
  int v5; // [esp+4h] [ebp-8h] BYREF
  int v6; // [esp+8h] [ebp-4h] BYREF

  v6 = 2;
  v5 = a3;
  *this = 0;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this);
  Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
    this,
    (int)&_GUID_dd8a1e6c_18da_4dee_a19b_fec313e53284,
    &v5,
    &v6);
  this[1] = 0;
  if ( *this )
    this[1] = a2;
  return this;
}
