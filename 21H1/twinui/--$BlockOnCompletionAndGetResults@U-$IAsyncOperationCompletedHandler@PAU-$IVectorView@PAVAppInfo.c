/*
 * XREFs of ??$BlockOnCompletionAndGetResults@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@23@@@YGJPAU?$IAsyncOperation@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@PAPAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@12@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101D69BF
 * Callers:
 *     ??$BlockOnCompletionAndGetResults@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U1234@@@YGJPAU?$IAsyncOperation@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@U?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101D699B (--$BlockOnCompletionAndGetResults@PAU-$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collect.c)
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AAEJPBG@Z @ 0x10353996 (-LaunchFirstRunExperience@PenSignalManagerImpl@@AAEJPBG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAU?$IVectorView@PAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101D7838 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PAU-$IVectorView@PAVAppInfo@ApplicationM.c)
 */

int __fastcall BlockOnCompletionAndGetResults<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>(
        int a1,
        int a2,
        int a3,
        int a4)
{
  int result; // eax

  result = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>>(a1);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)a1 + 32))(*(_DWORD *)(*(_DWORD *)a1 + 32), a1, a2);
  return result;
}
