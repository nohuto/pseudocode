/*
 * XREFs of ?GetResults@?$AsyncOperation@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UAGJPAPAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@3@@Z @ 0x1032BFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?CheckValidStateForResultsCall@?$AsyncBase@U?$IAsyncOperationCompletedHandler@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@67@@WRL@Microsoft@@IAEJXZ @ 0x101C234C (-CheckValidStateForResultsCall@-$AsyncBase@U-$IAsyncOperationCompletedHandler@W4BackgroundAccess.c)
 *     ??$CopyLocal@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@AgileGitPtr@@QBEJV?$ComPtrRef@V?$ComPtr@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x10328FD1 (--$CopyLocal@U-$IAsyncOperation@PAU-$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@.c)
 */

int __stdcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,CUpdateFilesAsyncVectorViewResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::GetResults(
        int a1,
        _DWORD *a2)
{
  int updated; // esi
  void *v4[4]; // [esp+10h] [ebp-10h] BYREF

  *a2 = 0;
  updated = Microsoft::WRL::AsyncBase<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Microsoft::WRL::Details::Nil,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::CheckValidStateForResultsCall((_DWORD *)(a1 - 96));
  if ( updated >= 0 )
  {
    v4[0] = 0;
    v4[3] = 0;
    updated = AgileGitPtr::CopyLocal<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>>(
                (Microsoft::WRL::AgileRef *)(a1 + 100),
                v4);
    if ( updated >= 0 )
      updated = (*(int (__thiscall **)(_DWORD, void *, _DWORD *))(*(_DWORD *)v4[0] + 32))(
                  *(_DWORD *)(*(_DWORD *)v4[0] + 32),
                  v4[0],
                  a2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v4);
  }
  return updated;
}
