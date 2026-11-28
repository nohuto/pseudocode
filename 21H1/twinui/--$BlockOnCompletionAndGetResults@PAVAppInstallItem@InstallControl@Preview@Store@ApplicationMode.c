/*
 * XREFs of ??$BlockOnCompletionAndGetResults@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@UIAppInstallItem@23456@@@YGJPAU?$IAsyncOperation@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101369B5
 * Callers:
 *     _lambda_71bd5d3302ef031a8aa61eecda552bad_::operator() @ 0x10138A70 (_lambda_71bd5d3302ef031a8aa61eecda552bad_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x10136C0A (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PAVAppInstallItem@InstallControl@Preview.c)
 */

int __thiscall BlockOnCompletionAndGetResults<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>(
        void *this,
        int *a2,
        int a3)
{
  int v4; // ecx
  int result; // eax

  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  result = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *>,Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *>>(v4);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)this + 32))(
             *(_DWORD *)(*(_DWORD *)this + 32),
             this,
             a2);
  return result;
}
