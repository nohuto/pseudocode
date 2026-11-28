/*
 * XREFs of ?Reset@InputTracker@@EAGXXZ @ 0x10389820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __stdcall InputTracker::Reset(InputTracker *this)
{
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 3) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 5);
}
