/*
 * XREFs of ??$?0UICachedFileUpdaterUI@Provider@Storage@Windows@@@?$CSmuggledObject@VCCachedFileUpdaterUI@@@@QAE@PAVCCachedFileUpdaterUI@@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@@Z @ 0x1031D2EE
 * Callers:
 *     ??0?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@QAE@PAVCCachedFileUpdaterUI@@PQ1@V?$GitEventSource@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1031DF2B (--0-$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIFileUpdateRequestedEventArgs.c)
 *     ??0?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@@Foundation@4@@@QAE@PAVCCachedFileUpdaterUI@@PQ1@V?$GitEventSource@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1031DF9A (--0-$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@VCCachedFileUpd.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall CSmuggledObject<CCachedFileUpdaterUI>::CSmuggledObject<CCachedFileUpdaterUI>(int *this, int a2, int a3)
{
  int v5; // [esp+4h] [ebp-8h] BYREF
  int v6; // [esp+8h] [ebp-4h] BYREF

  v6 = 2;
  v5 = a3;
  *this = 0;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this);
  Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
    this,
    (int)&_GUID_9e6f41e6_baf2_4a97_b600_9333f5df80fd,
    &v5,
    &v6);
  this[1] = 0;
  if ( *this )
    this[1] = a2;
  return this;
}
