/*
 * XREFs of _lambda_2b5dd3fd4cd927e7b452d24e45db4f9e_::operator() @ 0x1031BED3
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b5dd3fd4cd927e7b452d24e45db4f9e___::Run @ 0x1031C990 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2b5dd3fd4cd927e7b452d24e45db4f9e___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$IssueRequest@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CInvoker@PAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@UITargetFileRequestedEventArgs@2345@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@QAEXV?$CInvoker@PAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAUITargetFileRequestedEventArgs@2345@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PAVTargetFileRequestedEventArgs@2345@@Foundation@5@@@PAUITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Z @ 0x1031ACCA (--$IssueRequest@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V-$CInvoker@PAUIFileSavePi.c)
 */

int __thiscall lambda_2b5dd3fd4cd927e7b452d24e45db4f9e_::operator()(void *this)
{
  void *v2; // esi
  int v3; // eax
  int v5; // [esp-10h] [ebp-34h] BYREF
  int v6; // [esp-4h] [ebp-28h]
  void *v7[4]; // [esp+14h] [ebp-10h] BYREF

  v2 = 0;
  v7[0] = 0;
  v7[3] = 0;
  if ( *((_DWORD *)this + 4) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v7);
    if ( CMarshaledInterface::_Unmarshal(
           (CMarshaledInterface::CMarshalStream **)this + 4,
           &_GUID_b163dbc1_1b51_4c89_a591_0fd40b3c57c9,
           v7,
           0) < 0 )
      goto LABEL_5;
    v2 = v7[0];
  }
  v3 = *(_DWORD *)this;
  v6 = (int)v2;
  v5 = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v5);
  CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::IssueRequest<Windows::Storage::Pickers::Provider::ITargetFileRequest,CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>>,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs>(
    v5,
    *((_DWORD *)this + 1),
    *((_DWORD *)this + 2),
    v6);
LABEL_5:
  if ( *((_DWORD *)this + 5) )
    SetEvent(*((HANDLE *)this + 5));
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v7);
}
