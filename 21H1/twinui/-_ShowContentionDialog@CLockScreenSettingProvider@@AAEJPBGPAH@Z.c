/*
 * XREFs of ?_ShowContentionDialog@CLockScreenSettingProvider@@AAEJPBGPAH@Z @ 0x1035C5FC
 * Callers:
 *     ?ChangedSetting@CLockScreenSettingProvider@@UAGJPAUISetting@@@Z @ 0x1035C070 (-ChangedSetting@CLockScreenSettingProvider@@UAGJPAUISetting@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CLockScreenSettingProvider::_ShowContentionDialog(
        CLockScreenSettingProvider *this,
        const unsigned __int16 *a2,
        int *a3)
{
  HRESULT v3; // esi
  HWND ForegroundWindow; // ebx
  LONG right; // [esp+10h] [ebp-20h]
  LONG bottom; // [esp+14h] [ebp-1Ch]
  LPVOID ppv; // [esp+18h] [ebp-18h] BYREF
  tagRECT Rect; // [esp+1Ch] [ebp-14h] BYREF

  ppv = 0;
  *a3 = 1;
  v3 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0, 1u, &_GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v3 >= 0 )
  {
    right = 0;
    bottom = 0;
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow && GetWindowRect(ForegroundWindow, &Rect) )
    {
      right = Rect.right;
      bottom = Rect.bottom;
    }
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, HWND, LONG, LONG, const unsigned __int16 *))(*(_DWORD *)ppv + 68))(
           *(_DWORD *)(*(_DWORD *)ppv + 68),
           ppv,
           ForegroundWindow,
           right,
           bottom,
           a2);
    if ( v3 == 1 )
      *a3 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
