/*
 * XREFs of _SystemSettings::DataModel::CAutoplayKnownDevices::GetValue_::_1_::dtor$7 @ 0x180234B07
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18000D4E0 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 */

void __fastcall SystemSettings::DataModel::CAutoplayKnownDevices::GetValue_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 216) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 216) &= ~1u;
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)(a2 + 128));
  }
}
