/*
 * XREFs of ?_GetDisplayName@CAddToLockScreenOperation@@AAEJPAGPAPAG@Z @ 0x102C4A7F
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C43B2 (-AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@Applicatio.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QAEJPAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C4785 (-SetAsAlarm@CAddToLockScreenOperation@@QAEJPAW4AlarmAccessStatus@Background@ApplicationModel@Win.c)
 *     ?_AlarmSlotFull@CAddToLockScreenOperation@@AAEJPAHPAPAG@Z @ 0x102C499C (-_AlarmSlotFull@CAddToLockScreenOperation@@AAEJPAHPAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CAddToLockScreenOperation::_GetDisplayName(
        CAddToLockScreenOperation *this,
        PCWSTR pszItem,
        unsigned __int16 **a3)
{
  HRESULT v3; // esi
  void *ppv; // [esp+8h] [ebp-4h] BYREF

  ppv = 0;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &ppv);
  if ( v3 < 0
    || (v3 = (*(int (__thiscall **)(_DWORD, void *, int *, unsigned __int16 **))(*(_DWORD *)ppv + 68))(
               *(_DWORD *)(*(_DWORD *)ppv + 68),
               ppv,
               PKEY_Tile_LongDisplayName,
               a3),
        v3 < 0) )
  {
    *a3 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
