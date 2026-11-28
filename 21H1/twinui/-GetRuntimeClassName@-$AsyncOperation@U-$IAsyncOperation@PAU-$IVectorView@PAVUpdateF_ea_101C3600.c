/*
 * XREFs of ?GetRuntimeClassName@?$AsyncOperation@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x101C3600
 * Callers:
 *     ?GetRuntimeClassName@?$AsyncOperation@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@WGA@AGJPAPAUHSTRING__@@@Z @ 0x10156550 (-GetRuntimeClassName@-$AsyncOperation@U-$IAsyncOperation@PAU-$IVectorView@PAVUpdateFilesResult@P.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,CUpdateFilesAsyncVectorViewResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::GetRuntimeClassName(
        int a1,
        HSTRING *string)
{
  int v2; // edx
  const WCHAR *v3; // esi
  _WORD *v4; // ecx

  v2 = 0;
  *string = 0;
  v3 = *(const WCHAR **)(a1 + 124);
  if ( v3 )
  {
    v4 = *(_WORD **)(a1 + 124);
    while ( *v4++ )
      ;
    return WindowsCreateString(v3, v4 - (v3 + 1), string);
  }
  return v2;
}
