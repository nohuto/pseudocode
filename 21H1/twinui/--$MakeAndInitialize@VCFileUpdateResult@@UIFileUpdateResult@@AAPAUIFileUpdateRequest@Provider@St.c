/*
 * XREFs of ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AAPAUIFileUpdateRequest@Provider@Storage@Windows@@AAPAUIShellItem@@@Details@WRL@Microsoft@@YGJPAPAUIFileUpdateResult@@AAPAUIFileUpdateRequest@Provider@Storage@Windows@@AAPAUIShellItem@@@Z @ 0x10312C45
 * Callers:
 *     ?CompleteFileUpdate@CAppInstanceView@@UAGJPAUIFileUpdateRequest@Provider@Storage@Windows@@PAUIBindCtx@@@Z @ 0x10309940 (-CompleteFileUpdate@CAppInstanceView@@UAGJPAUIFileUpdateRequest@Provider@Storage@Windows@@PAUIBi.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Attach@?$ComPtr@V?$AsyncOperationStub@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@WRL@Microsoft@@QAEXPAV?$AsyncOperationStub@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x101A3CC1 (-Attach@-$ComPtr@V-$AsyncOperationStub@U-$IAsyncOperation@PAU-$IVectorView@PAVUpdateFilesResult@.c)
 *     ??0CFileUpdateResult@@QAE@XZ @ 0x10312D00 (--0CFileUpdateResult@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CFileUpdateResult@@QAEJPAUIFileUpdateRequest@Provider@Storage@Windows@@PAUIShellItem@@@Z @ 0x10312E27 (-RuntimeClassInitialize@CFileUpdateResult@@QAEJPAUIFileUpdateRequest@Provider@Storage@Windows@@P.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateResult,IFileUpdateResult,Windows::Storage::Provider::IFileUpdateRequest * &,IShellItem * &>(
        _DWORD *a1,
        struct Windows::Storage::Provider::IFileUpdateRequest **a2,
        struct IShellItem **a3)
{
  CFileUpdateResult *v5; // eax
  int v6; // edi
  CFileUpdateResult *updated; // eax
  CFileUpdateResult *v8; // ebx
  CFileUpdateResult *v10; // [esp+18h] [ebp-10h] BYREF
  int v11; // [esp+24h] [ebp-4h]

  *a1 = 0;
  v11 = 0;
  v5 = (CFileUpdateResult *)operator new(0x20u);
  v10 = v5;
  if ( !v5 )
    return -2147024882;
  updated = CFileUpdateResult::CFileUpdateResult(v5);
  v10 = 0;
  LOBYTE(v11) = 2;
  Microsoft::WRL::ComPtr<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,CUpdateFilesAsyncVectorViewResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,CUpdateFilesAsyncVectorViewResult>>::Attach(
    &v10,
    (int)updated);
  v8 = v10;
  v6 = CFileUpdateResult::RuntimeClassInitialize(v10, *a2, *a3);
  if ( v6 >= 0 )
    v6 = (**((int (__thiscall ***)(_DWORD, int, GUID *, _DWORD *))v8 + 2))(
           **((_DWORD **)v8 + 2),
           (int)v8 + 8,
           &_GUID_908075ae_1b69_4112_8126_42aa8074cddc,
           a1);
  LOBYTE(v11) = 0;
  if ( v8 )
  {
    v10 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*((_DWORD *)v8 + 2) + 8))(*(_DWORD *)(*((_DWORD *)v8 + 2) + 8), (int)v8 + 8);
  }
  return v6;
}
