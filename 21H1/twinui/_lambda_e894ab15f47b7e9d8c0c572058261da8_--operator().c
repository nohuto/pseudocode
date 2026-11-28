/*
 * XREFs of _lambda_e894ab15f47b7e9d8c0c572058261da8_::operator() @ 0x103178FC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e894ab15f47b7e9d8c0c572058261da8___::Run @ 0x103190A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e894ab15f47b7e9d8c0c572058261da8___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$IssueRequest@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V?$CInvoker@PAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@UICurrentLocationRequestedEventArgs@2345@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@QAEXV?$CInvoker@PAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@PAUICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Z @ 0x103162C2 (--$IssueRequest@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V-$CInvoker@PAUIFileO.c)
 */

int __thiscall lambda_e894ab15f47b7e9d8c0c572058261da8_::operator()(void *this)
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
           &_GUID_f9d82b04_08c4_4e0f_9532_e0ab6501a545,
           v7,
           0) < 0 )
      goto LABEL_5;
    v2 = v7[0];
  }
  v3 = *(_DWORD *)this;
  v6 = (int)v2;
  v5 = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v5);
  CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::IssueRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequest,CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs>(
    v5,
    *((_DWORD *)this + 1),
    *((_DWORD *)this + 2),
    v6);
LABEL_5:
  if ( *((_DWORD *)this + 5) )
    SetEvent(*((HANDLE *)this + 5));
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v7);
}
