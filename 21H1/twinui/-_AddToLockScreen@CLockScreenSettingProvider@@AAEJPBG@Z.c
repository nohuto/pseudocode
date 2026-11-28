/*
 * XREFs of ?_AddToLockScreen@CLockScreenSettingProvider@@AAEJPBG@Z @ 0x1035C37F
 * Callers:
 *     ?ChangedSetting@CLockScreenSettingProvider@@UAGJPAUISetting@@@Z @ 0x1035C070 (-ChangedSetting@CLockScreenSettingProvider@@UAGJPAUISetting@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CLockScreenSettingProvider::_AddToLockScreen(
        CLockScreenSettingProvider *this,
        const unsigned __int16 *a2)
{
  HRESULT v2; // esi
  LPVOID ppv; // [esp+8h] [ebp-4h] BYREF

  ppv = 0;
  v2 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0, 1u, &_GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v2 >= 0 )
    v2 = (*(int (__thiscall **)(_DWORD, LPVOID, int, _DWORD, const unsigned __int16 *, int, _DWORD))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           2,
           0,
           a2,
           -1,
           0);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v2;
}
