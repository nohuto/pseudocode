/*
 * XREFs of ??R?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@@Foundation@4@@@QBEXPAUIInspectable@@@Z @ 0x1031E3DA
 * Callers:
 *     ??$IssueRequest@UIFileUpdateRequest@Provider@Storage@Windows@@V?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@UIFileUpdateRequestedEventArgs@234@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QAEXV?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@PAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@P82345@AGJPAPAUIFileUpdateRequest@345@@Z@Z @ 0x1031D807 (--$IssueRequest@UIFileUpdateRequest@Provider@Storage@Windows@@V-$CInvoker@PAUICached_ea_1031D807.c)
 *     ??R_lambda_168b0805159642a1e98a92493a75d1f9_@@QAEXXZ @ 0x1031E2F3 (--R_lambda_168b0805159642a1e98a92493a75d1f9_@@QAEXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$DoInvoke@V_lambda_3de41f37703f64f4fa08ec387c4e3c32_@@@?$EventSource@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_3de41f37703f64f4fa08ec387c4e3c32_@@@Z @ 0x1030685A (--$DoInvoke@V_lambda_3de41f37703f64f4fa08ec387c4e3c32_@@@-$EventSource@U-$ITypedEventHandler@PAV.c)
 */

int __thiscall CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>>::operator()(
        CMarshaledInterface::CMarshalStream **this,
        int a2)
{
  bool v3; // bl
  int v5; // [esp+8h] [ebp-Ch] BYREF
  CMarshaledInterface::CMarshalStream *v6; // [esp+Ch] [ebp-8h] BYREF
  void *v7; // [esp+10h] [ebp-4h] BYREF

  v7 = 0;
  v6 = *this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v6);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  v3 = CMarshaledInterface::_Unmarshal(&v6, &_GUID_9e6f41e6_baf2_4a97_b600_9333f5df80fd, &v7, 0) >= 0;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)&v6);
  if ( v3 )
  {
    v5 = a2;
    v6 = (CMarshaledInterface::CMarshalStream *)v7;
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_3de41f37703f64f4fa08ec387c4e3c32_>(
      (int)this[2] + (_DWORD)this[1],
      (int)&v6,
      (int)&v5);
  }
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
}
