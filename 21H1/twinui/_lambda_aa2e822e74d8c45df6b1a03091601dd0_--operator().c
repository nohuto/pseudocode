/*
 * XREFs of _lambda_aa2e822e74d8c45df6b1a03091601dd0_::operator() @ 0x1031E359
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa2e822e74d8c45df6b1a03091601dd0___::Run @ 0x1031EF10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aa2e822e74d8c45df6b1a03091601dd0___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$IssueRequest@UIFileUpdateRequest@Provider@Storage@Windows@@V?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@UIFileUpdateRequestedEventArgs@234@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QAEXV?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@PAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@@Z @ 0x1031D7B9 (--$IssueRequest@UIFileUpdateRequest@Provider@Storage@Windows@@V-$CInvoker@PAUICachedFileUpdaterU.c)
 */

int __thiscall lambda_aa2e822e74d8c45df6b1a03091601dd0_::operator()(void *this)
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
           &_GUID_7b0a9342_3905_438d_aaef_78ae265f8dd2,
           v7,
           0) < 0 )
      goto LABEL_5;
    v2 = v7[0];
  }
  v3 = *(_DWORD *)this;
  v6 = (int)v2;
  v5 = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v5);
  CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>::IssueRequest<Windows::Storage::Provider::IFileUpdateRequest,CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>,Windows::Storage::Provider::IFileUpdateRequestedEventArgs>(
    v5,
    *((_DWORD *)this + 1),
    *((_DWORD *)this + 2),
    v6);
LABEL_5:
  if ( *((_DWORD *)this + 5) )
    SetEvent(*((HANDLE *)this + 5));
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v7);
}
