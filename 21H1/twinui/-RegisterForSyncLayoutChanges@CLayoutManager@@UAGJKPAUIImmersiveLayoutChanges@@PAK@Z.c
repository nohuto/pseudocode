/*
 * XREFs of ?RegisterForSyncLayoutChanges@CLayoutManager@@UAGJKPAUIImmersiveLayoutChanges@@PAK@Z @ 0x102C23C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AAEJW4ZBID@@PAPAUIBandWorkArea@@@Z @ 0x100B9BEE (-_GetBandWorkArea@CLayoutManager@@AAEJW4ZBID@@PAPAUIBandWorkArea@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CLayoutManager::RegisterForSyncLayoutChanges(
        RTL_SRWLOCK *this,
        unsigned int a2,
        struct IImmersiveLayoutChanges *a3,
        unsigned int *a4)
{
  int BandWorkArea; // esi
  int v6; // [esp+4h] [ebp-4h] BYREF

  v6 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  BandWorkArea = CLayoutManager::_GetBandWorkArea(this - 11, a2, &v6);
  if ( BandWorkArea >= 0 )
    BandWorkArea = (*(int (__thiscall **)(_DWORD, int, struct IImmersiveLayoutChanges *, unsigned int *))(*(_DWORD *)v6 + 68))(
                     *(_DWORD *)(*(_DWORD *)v6 + 68),
                     v6,
                     a3,
                     a4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return BandWorkArea;
}
