/*
 * XREFs of ??$MakeAndInitialize@VCActivationErrorPopupHost@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCActivationErrorPopupHost@@@Z @ 0x101A9768
 * Callers:
 *     ??R_lambda_8118b1ee7551bddcd3032a8a89f0fc20_@@QBEXXZ @ 0x101A9BC0 (--R_lambda_8118b1ee7551bddcd3032a8a89f0fc20_@@QBEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@V?$AsyncOperationStub@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@WRL@Microsoft@@QAEXPAV?$AsyncOperationStub@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x101A3CC1 (-Attach@-$ComPtr@V-$AsyncOperationStub@U-$IAsyncOperation@PAU-$IVectorView@PAVUpdateFilesResult@.c)
 *     ?InternalRelease@?$ComPtr@VCActivationErrorPopupHost@@@WRL@Microsoft@@IAEKXZ @ 0x101A43B8 (-InternalRelease@-$ComPtr@VCActivationErrorPopupHost@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0CActivationErrorPopupHost@@QAE@XZ @ 0x101A9AF0 (--0CActivationErrorPopupHost@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupHost,CActivationErrorPopupHost,>(
        int *this)
{
  int v1; // ebx
  CActivationErrorPopupHost *v2; // eax
  CActivationErrorPopupHost *v3; // eax
  int v4; // esi
  int v7; // [esp+8h] [ebp-4h] BYREF

  v1 = 0;
  *this = 0;
  v2 = (CActivationErrorPopupHost *)operator new(0x14u);
  if ( !v2 )
    return -2147024882;
  v3 = CActivationErrorPopupHost::CActivationErrorPopupHost(v2);
  v7 = 0;
  Microsoft::WRL::ComPtr<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,CUpdateFilesAsyncVectorViewResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,CUpdateFilesAsyncVectorViewResult>>::Attach(
    &v7,
    (int)v3);
  v4 = v7;
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)(v7 + 8) + 4))(*(_DWORD *)(*(_DWORD *)(v7 + 8) + 4), v7 + 8);
  *this = v4;
  Microsoft::WRL::ComPtr<CActivationErrorPopupHost>::InternalRelease(&v7);
  return v1;
}
