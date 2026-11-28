/*
 * XREFs of ??$IssueRequest@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CInvoker@PAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@UITargetFileRequestedEventArgs@2345@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@QAEXV?$CInvoker@PAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@PAUITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Z @ 0x1031ACCA
 * Callers:
 *     _lambda_2b5dd3fd4cd927e7b452d24e45db4f9e_::operator() @ 0x1031BED3 (_lambda_2b5dd3fd4cd927e7b452d24e45db4f9e_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$IssueRequest@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CInvoker@PAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@UITargetFileRequestedEventArgs@2345@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@QAEXV?$CInvoker@PAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@PAUITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@P823456@AGJPAPAUITargetFileRequest@3456@@Z@Z @ 0x1031AD18 (--$IssueRequest@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V-$CInvoker@PA_ea_1031AD18.c)
 */

int __stdcall CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::IssueRequest<Windows::Storage::Pickers::Provider::ITargetFileRequest,CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>(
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
  CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::IssueRequest<Windows::Storage::Pickers::Provider::ITargetFileRequest,CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>(
    v5,
    a2,
    a3,
    v6,
    v7);
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&a1);
}
