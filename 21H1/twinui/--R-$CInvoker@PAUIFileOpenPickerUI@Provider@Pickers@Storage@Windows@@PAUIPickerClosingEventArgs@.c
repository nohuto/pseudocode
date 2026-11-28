/*
 * XREFs of ??R?$CInvoker@PAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVPickerClosingEventArgs@2345@@Foundation@5@@@QBEXPAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Z @ 0x103089B9
 * Callers:
 *     ??R_lambda_23a6b70f28271b6c3a059f173702a5dd_@@QAEXXZ @ 0x10308958 (--R_lambda_23a6b70f28271b6c3a059f173702a5dd_@@QAEXXZ.c)
 *     ??$IssueRequest@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CInvoker@PAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVPickerClosingEventArgs@2345@@Foundation@5@@@UIPickerClosingEventArgs@2345@@?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@QAEXV?$CInvoker@PAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVPickerClosingEventArgs@2345@@Foundation@5@@@PAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@P823456@AGJPAPAUIPickerClosingOperation@3456@@Z@Z @ 0x103163C8 (--$IssueRequest@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V-$CInvoker@PAUIFileO.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$DoInvoke@V_lambda_3de41f37703f64f4fa08ec387c4e3c32_@@@?$EventSource@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_3de41f37703f64f4fa08ec387c4e3c32_@@@Z @ 0x1030685A (--$DoInvoke@V_lambda_3de41f37703f64f4fa08ec387c4e3c32_@@@-$EventSource@U-$ITypedEventHandler@PAV.c)
 */

int __thiscall CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>::operator()(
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
  v3 = CMarshaledInterface::_Unmarshal(&v6, &_GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d, &v7, 0) >= 0;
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
