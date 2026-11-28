/*
 * XREFs of ??$DPA_DeleteCB@UImmersiveMonitorInfo@@@@YGHPAUImmersiveMonitorInfo@@PAX@Z @ 0x102D6960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall DPA_DeleteCB<ImmersiveMonitorInfo>(int *p, void *pData)
{
  if ( p )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(p + 3);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(p + 2);
    operator delete(p);
  }
  return 1;
}
