/*
 * XREFs of ?_LockScreenFull@CLockScreenSettingProvider@@AAEJPBGPAH@Z @ 0x1035C4A4
 * Callers:
 *     ?ChangedSetting@CLockScreenSettingProvider@@UAGJPAUISetting@@@Z @ 0x1035C070 (-ChangedSetting@CLockScreenSettingProvider@@UAGJPAUISetting@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CLockScreenSettingProvider::_LockScreenFull(
        CLockScreenSettingProvider *this,
        const unsigned __int16 *a2,
        int *a3)
{
  HRESULT v3; // esi
  LPVOID ppv; // [esp+8h] [ebp-4h] BYREF

  *a3 = 0;
  ppv = 0;
  v3 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0, 1u, &_GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *, int *))(*(_DWORD *)ppv + 56))(
           *(_DWORD *)(*(_DWORD *)ppv + 56),
           ppv,
           a2,
           a3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
