/*
 * XREFs of ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AAVWeakRef@WRL@Microsoft@@AAW4LOCAL_FILE_UPDATE_DISPOSITION@@AAPAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YGJPAPAVCFileUpdateRequest@@AAVWeakRef@12@AAW4LOCAL_FILE_UPDATE_DISPOSITION@@AAPAUIStorageFile@Storage@Windows@@@Z @ 0x1031DA76
 * Callers:
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UAGJPAUIStorageFile@Storage@Windows@@@Z @ 0x1031ECE0 (-OnUpdateRequested@CCachedFileUpdaterUI@@UAGJPAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@N@Collections@Foundation@Windows@@U?$IIterable@N@567@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x100AC7CE (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVectorV.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0CFileUpdateRequest@@QAE@XZ @ 0x1031E180 (--0CFileUpdateRequest@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileUpdateRequest@Provider@Storage@Windows@@U?$CloakedIid@UIFileUpdateRequestInternal@@@23@V?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1031EE80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFile_ea_1031EE80.c)
 *     ?RuntimeClassInitialize@CFileUpdateRequest@@QAEJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PAUIStorageFile@Storage@Windows@@@Z @ 0x1031EF24 (-RuntimeClassInitialize@CFileUpdateRequest@@QAEJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISP.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateRequest,CFileUpdateRequest,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &,Windows::Storage::IStorageFile * &>(
        volatile signed __int32 **a1,
        int *a2,
        int *a3,
        int **a4)
{
  wil::TraceLoggingProvider *v6; // eax
  int v7; // edi
  volatile signed __int32 *updated; // esi
  int v9; // eax
  int v11; // [esp-Ch] [ebp-34h] BYREF
  int v12; // [esp-8h] [ebp-30h]
  int *v13; // [esp-4h] [ebp-2Ch]
  wil::TraceLoggingProvider *v14; // [esp+10h] [ebp-18h]
  void *v15; // [esp+14h] [ebp-14h]
  wil::TraceLoggingProvider *v16; // [esp+18h] [ebp-10h]
  int v17; // [esp+24h] [ebp-4h]

  *a1 = 0;
  v13 = std::nothrow;
  v17 = 0;
  v6 = (wil::TraceLoggingProvider *)operator new(0x44u);
  v16 = v6;
  v15 = v6;
  if ( !v6 )
    return -2147024882;
  v14 = v6;
  updated = (volatile signed __int32 *)CFileUpdateRequest::CFileUpdateRequest(v6);
  v15 = 0;
  LOBYTE(v17) = 2;
  v16 = 0;
  v13 = *a4;
  v15 = (void *)updated;
  v12 = *a3;
  v9 = *a2;
  v14 = (wil::TraceLoggingProvider *)&v11;
  v11 = v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v11);
  LOBYTE(v17) = 2;
  v7 = CFileUpdateRequest::RuntimeClassInitialize(updated, v11, v12, v13);
  if ( v7 >= 0 )
  {
    if ( updated )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::InternalAddRef(updated);
    *a1 = updated;
    v7 = 0;
  }
  LOBYTE(v17) = 0;
  if ( updated )
  {
    v15 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequest,Microsoft::WRL::CloakedIid<IFileUpdateRequestInternal>,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>>::Release(updated);
  }
  return v7;
}
