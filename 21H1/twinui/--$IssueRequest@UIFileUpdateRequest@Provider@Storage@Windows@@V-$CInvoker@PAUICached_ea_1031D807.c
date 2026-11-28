/*
 * XREFs of ??$IssueRequest@UIFileUpdateRequest@Provider@Storage@Windows@@V?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@UIFileUpdateRequestedEventArgs@234@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QAEXV?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@PAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@P82345@AGJPAPAUIFileUpdateRequest@345@@Z@Z @ 0x1031D807
 * Callers:
 *     ??$IssueRequest@UIFileUpdateRequest@Provider@Storage@Windows@@V?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@UIFileUpdateRequestedEventArgs@234@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QAEXV?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@PAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@@Z @ 0x1031D7B9 (--$IssueRequest@UIFileUpdateRequest@Provider@Storage@Windows@@V-$CInvoker@PAUICachedFileUpdaterU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??R?$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PAVCachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@@Foundation@4@@@QBEXPAUIInspectable@@@Z @ 0x1031E3DA (--R-$CInvoker@PAUICachedFileUpdaterUI@Provider@Storage@Windows@@PAUIInspectable@@VCCachedFileUpd.c)
 */

int __thiscall CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>::IssueRequest<Windows::Storage::Provider::IFileUpdateRequest,CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>,Windows::Storage::Provider::IFileUpdateRequestedEventArgs>(
        _DWORD *this,
        int a2,
        int a3,
        int a4,
        int a5,
        wil::TraceLoggingProvider *a6)
{
  int v7; // esi
  int v9; // [esp+10h] [ebp-14h] BYREF
  int v10[3]; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+20h] [ebp-4h]

  v11 = 0;
  CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>>::operator()(a5);
  if ( !this[3] )
  {
    v9 = 0;
    v10[0] = 0;
    LOBYTE(v11) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    if ( ((int (__thiscall *)(wil::TraceLoggingProvider *, int, int *))a6)(a6, a5, &v9) >= 0 )
    {
      v7 = v9;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
      if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v7 + 40))(*(_DWORD *)(*(_DWORD *)v7 + 40), v7, v10) >= 0 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10[0] + 24))(*(_DWORD *)(*(_DWORD *)v10[0] + 24), v10[0]);
    }
    LOBYTE(v11) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
    LOBYTE(v11) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  }
  v11 = 5;
  return Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&a2);
}
