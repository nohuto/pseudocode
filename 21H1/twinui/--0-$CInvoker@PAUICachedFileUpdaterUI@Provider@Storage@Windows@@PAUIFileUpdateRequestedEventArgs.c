/*
 * XREFs of ??0?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@QAE@PAVCCachedFileUpdaterUI@@PQ1@V?$GitEventSource@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1031DF2B
 * Callers:
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UAGJPAUIStorageFile@Storage@Windows@@@Z @ 0x1031ECE0 (-OnUpdateRequested@CCachedFileUpdaterUI@@UAGJPAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A563F (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@23@U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@23@U?$CloakedIid@UICachedFileUpdaterInternal@@@23@@123@ABU_GUID@@PAPAX@Z @ 0x10306591 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICachedFileUpdat.c)
 *     ??$?0UICachedFileUpdaterUI@Provider@Storage@Windows@@@?$CSmuggledObject@VCCachedFileUpdaterUI@@@@QAE@PAVCCachedFileUpdaterUI@@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@@Z @ 0x1031D2EE (--$-0UICachedFileUpdaterUI@Provider@Storage@Windows@@@-$CSmuggledObject@VCCachedFileUpdaterUI@@@.c)
 */

int *__thiscall CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>::CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>(
        int *this,
        int a2,
        int a3)
{
  int v5[2]; // [esp+4h] [ebp-Ch] BYREF
  int v6; // [esp+Ch] [ebp-4h] BYREF

  v6 = 0;
  *this = 0;
  this[1] = 0;
  this[2] = 52;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  if ( Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>>>(
         a2,
         &_GUID_9e6f41e6_baf2_4a97_b600_9333f5df80fd,
         &v6) >= 0 )
  {
    CSmuggledObject<CCachedFileUpdaterUI>::CSmuggledObject<CCachedFileUpdaterUI>(v5, a2, v6);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(this, v5);
    this[1] = v5[1];
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v5);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return this;
}
