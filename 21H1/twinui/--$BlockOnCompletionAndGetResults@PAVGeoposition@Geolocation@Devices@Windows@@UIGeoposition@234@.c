/*
 * XREFs of ??$BlockOnCompletionAndGetResults@PAVGeoposition@Geolocation@Devices@Windows@@UIGeoposition@234@@@YGJPAU?$IAsyncOperation@PAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIGeoposition@Geolocation@Devices@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101F20E9
 * Callers:
 *     _lambda_39a89311c37e5b0e7e0acf67a5f5bf36_::operator() @ 0x101F5C4D (_lambda_39a89311c37e5b0e7e0acf67a5f5bf36_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAVGeoposition@Geolocation@Devices@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101F3ED1 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PAVGeoposition@Geolocation@Devices@Windo.c)
 */

int __thiscall BlockOnCompletionAndGetResults<Windows::Devices::Geolocation::Geoposition *,Windows::Devices::Geolocation::IGeoposition>(
        void *this,
        int *a2,
        int a3)
{
  int v4; // ecx
  int result; // eax

  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  result = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Geolocation::Geoposition *>,Windows::Foundation::IAsyncOperation<Windows::Devices::Geolocation::Geoposition *>>(v4);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)this + 32))(
             *(_DWORD *)(*(_DWORD *)this + 32),
             this,
             a2);
  return result;
}
