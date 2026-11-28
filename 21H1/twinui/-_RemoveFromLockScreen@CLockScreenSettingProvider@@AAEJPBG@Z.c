/*
 * XREFs of ?_RemoveFromLockScreen@CLockScreenSettingProvider@@AAEJPBG@Z @ 0x1035C5AA
 * Callers:
 *     ?ChangedSetting@CLockScreenSettingProvider@@UAGJPAUISetting@@@Z @ 0x1035C070 (-ChangedSetting@CLockScreenSettingProvider@@UAGJPAUISetting@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CLockScreenSettingProvider::_RemoveFromLockScreen(
        CLockScreenSettingProvider *this,
        const unsigned __int16 *a2)
{
  HRESULT v2; // esi
  LPVOID ppv; // [esp+4h] [ebp-4h] BYREF

  ppv = 0;
  v2 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0, 1u, &_GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v2 >= 0 )
    v2 = (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *, _DWORD))(*(_DWORD *)ppv + 24))(
           *(_DWORD *)(*(_DWORD *)ppv + 24),
           ppv,
           a2,
           0);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v2;
}
