/*
 * XREFs of ?AppOnLockScreen@@YGJPBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH2PAI@Z @ 0x102C457C
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C43B2 (-AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@Applicatio.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QAEJPAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C4785 (-SetAsAlarm@CAddToLockScreenOperation@@QAEJPAW4AlarmAccessStatus@Background@ApplicationModel@Win.c)
 *     ?_UpgradeToNCB@CAddToLockScreenOperation@@AAEJPBGPAH@Z @ 0x102C4DEE (-_UpgradeToNCB@CAddToLockScreenOperation@@AAEJPBGPAH@Z.c)
 *     ?_GetAccessStatus@CLockScreenStatics@@AAEJPBGPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C625C (-_GetAccessStatus@CLockScreenStatics@@AAEJPBGPAW4BackgroundAccessStatus@Background@ApplicationMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __fastcall AppOnLockScreen(const wchar_t *a1, int a2, _DWORD *a3, _DWORD *a4, unsigned int *a5)
{
  HRESULT v7; // esi
  unsigned int v8; // ecx
  unsigned int i; // edi
  unsigned int v11; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-4h] BYREF

  *a3 = 0;
  ppv = 0;
  *a4 = 0;
  *a5 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v7 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0, 1u, &_GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, LPVOID, int, _DWORD, int, LPVOID *, _DWORD, unsigned int *))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           a2,
           0,
           1,
           &pv,
           0,
           &v11);
    if ( v7 >= 0 )
    {
      v8 = v11;
      for ( i = 0; i < v8; ++i )
      {
        if ( *((_DWORD *)pv + i) )
        {
          if ( !__wcsicmp(a1, *((const wchar_t **)pv + i)) )
          {
            *a5 = i;
            *a3 = 1;
            v7 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, const wchar_t *, _DWORD *))(*(_DWORD *)ppv + 48))(
                   *(_DWORD *)(*(_DWORD *)ppv + 48),
                   ppv,
                   0,
                   a1,
                   a4);
          }
          CoTaskMemFree(*((LPVOID *)pv + i));
          v8 = v11;
        }
      }
      CoTaskMemFree(pv);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v7;
}
