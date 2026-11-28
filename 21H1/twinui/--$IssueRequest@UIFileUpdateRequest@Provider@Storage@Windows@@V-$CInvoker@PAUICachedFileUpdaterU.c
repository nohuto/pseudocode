/*
 * XREFs of ??$IssueRequest@UIFileUpdateRequest@Provider@Storage@Windows@@V?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@UIFileUpdateRequestedEventArgs@234@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QAEXV?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@PAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@@Z @ 0x1031D7B9
 * Callers:
 *     _lambda_aa2e822e74d8c45df6b1a03091601dd0_::operator() @ 0x1031E359 (_lambda_aa2e822e74d8c45df6b1a03091601dd0_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$IssueRequest@UIFileUpdateRequest@Provider@Storage@Windows@@V?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@UIFileUpdateRequestedEventArgs@234@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QAEXV?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@PAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@P82345@AGJPAPAUIFileUpdateRequest@345@@Z@Z @ 0x1031D807 (--$IssueRequest@UIFileUpdateRequest@Provider@Storage@Windows@@V-$CInvoker@PAUICached_ea_1031D807.c)
 */

int __stdcall CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>::IssueRequest<Windows::Storage::Provider::IFileUpdateRequest,CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>,Windows::Storage::Provider::IFileUpdateRequestedEventArgs>(
        int a1,
        int a2,
        int a3,
        int a4)
{
  int v5; // [esp-14h] [ebp-34h] BYREF
  int v6; // [esp-8h] [ebp-28h]
  wil::TraceLoggingProvider *v7; // [esp-4h] [ebp-24h]
  int v8; // [esp+1Ch] [ebp-4h]

  v8 = 0;
  v7 = (wil::TraceLoggingProvider *) __stdcall Windows::Storage::Pickers::Provider::IPickerClosingEventArgs::`vcall'{24,{flat}};
  v6 = a4;
  v5 = a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v5);
  CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>::IssueRequest<Windows::Storage::Provider::IFileUpdateRequest,CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>,Windows::Storage::Provider::IFileUpdateRequestedEventArgs>(
    v5,
    a2,
    a3,
    v6,
    v7);
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&a1);
}
