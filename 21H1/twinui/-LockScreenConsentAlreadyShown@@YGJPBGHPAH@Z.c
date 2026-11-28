/*
 * XREFs of ?LockScreenConsentAlreadyShown@@YGJPBGHPAH@Z @ 0x102C46FF
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C43B2 (-AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@Applicatio.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QAEJPAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C4785 (-SetAsAlarm@CAddToLockScreenOperation@@QAEJPAW4AlarmAccessStatus@Background@ApplicationModel@Win.c)
 *     ?_GetAccessStatus@CLockScreenStatics@@AAEJPBGPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C625C (-_GetAccessStatus@CLockScreenStatics@@AAEJPBGPAW4BackgroundAccessStatus@Background@ApplicationMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __userpurge LockScreenConsentAlreadyShown@<eax>(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        int a4,
        int *a5)
{
  HRESULT v7; // esi
  unsigned int v8; // eax
  unsigned int v10; // [esp+Ch] [ebp-8h] BYREF
  void *ppv; // [esp+10h] [ebp-4h] BYREF

  ppv = 0;
  *(_DWORD *)a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v7 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, a2, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, void *, int *, unsigned int *))(*(_DWORD *)ppv + 72))(
           *(_DWORD *)(*(_DWORD *)ppv + 72),
           ppv,
           PKEY_Tile_Flags,
           &v10);
    if ( v7 >= 0 )
    {
      if ( a1 )
        v8 = v10 >> 9;
      else
        v8 = v10 >> 4;
      *(_DWORD *)a3 = v8 & 1;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v7;
}
