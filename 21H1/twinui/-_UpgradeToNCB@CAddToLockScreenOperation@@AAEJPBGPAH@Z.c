/*
 * XREFs of ?_UpgradeToNCB@CAddToLockScreenOperation@@AAEJPBGPAH@Z @ 0x102C4DEE
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C43B2 (-AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@Applicatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AppOnLockScreen@@YGJPBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH2PAI@Z @ 0x102C457C (-AppOnLockScreen@@YGJPBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH2PAI@Z.c)
 */

HRESULT __thiscall CAddToLockScreenOperation::_UpgradeToNCB(
        CAddToLockScreenOperation *this,
        const unsigned __int16 *a2,
        int *a3)
{
  HRESULT v3; // esi
  unsigned int v5; // [esp+8h] [ebp-18h] BYREF
  int v6; // [esp+Ch] [ebp-14h] BYREF
  unsigned int v7; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+14h] [ebp-Ch] BYREF
  int v9; // [esp+18h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-4h] BYREF

  ppv = 0;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0, 1u, &_GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v3 >= 0 )
  {
    v3 = AppOnLockScreen(a2, 1, &v6, &v9, &v5);
    if ( v3 >= 0 )
    {
      v3 = AppOnLockScreen(a2, 2, &v8, &v9, &v7);
      if ( v3 >= 0 )
      {
        if ( v8 )
          v3 = (*(int (__thiscall **)(_DWORD, LPVOID, int, _DWORD, const unsigned __int16 *, unsigned int, _DWORD))(*(_DWORD *)ppv + 16))(
                 *(_DWORD *)(*(_DWORD *)ppv + 16),
                 ppv,
                 2,
                 0,
                 a2,
                 v7,
                 0);
        if ( v3 >= 0 )
        {
          if ( v6 )
            v3 = (*(int (__thiscall **)(_DWORD, LPVOID, int, _DWORD, const unsigned __int16 *, unsigned int, _DWORD))(*(_DWORD *)ppv + 16))(
                   *(_DWORD *)(*(_DWORD *)ppv + 16),
                   ppv,
                   1,
                   0,
                   a2,
                   v5,
                   0);
          if ( v3 >= 0 )
            v3 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, const unsigned __int16 *, int *))(*(_DWORD *)ppv + 48))(
                   *(_DWORD *)(*(_DWORD *)ppv + 48),
                   ppv,
                   0,
                   a2,
                   a3);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
