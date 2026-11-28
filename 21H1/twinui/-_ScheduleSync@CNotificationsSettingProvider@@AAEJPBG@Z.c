/*
 * XREFs of ?_ScheduleSync@CNotificationsSettingProvider@@AAEJPBG@Z @ 0x1035CE1E
 * Callers:
 *     ?ChangedSetting@CNotificationsSettingProvider@@UAGJPAUISetting@@@Z @ 0x1035C930 (-ChangedSetting@CNotificationsSettingProvider@@UAGJPAUISetting@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x100B3F59 (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _McTemplateU0zz_EventWriteTransfer@16 @ 0x101D435B (_McTemplateU0zz_EventWriteTransfer@16.c)
 */

HRESULT __thiscall CNotificationsSettingProvider::_ScheduleSync(
        CNotificationsSettingProvider *this,
        const unsigned __int16 *a2)
{
  HRESULT v2; // esi
  int v3; // ecx
  unsigned __int16 **v5; // [esp+0h] [ebp-24h]
  unsigned __int16 **v6; // [esp+4h] [ebp-20h]
  LPVOID ppv; // [esp+10h] [ebp-14h] BYREF
  LPVOID pv; // [esp+14h] [ebp-10h] BYREF
  int v9; // [esp+20h] [ebp-4h]

  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v2 = CoCreateInstance(&CLSID_NotifyLocalSettingChange, 0, 1u, &_GUID_a7b7fdb7_b606_4ef6_936d_6a1af05fd76c, &ppv);
  if ( v2 >= 0 )
  {
    pv = 0;
    if ( ParseAppUserModelId(&pv, a2, 0, v5, v6) < 0 )
    {
      v2 = 0;
    }
    else
    {
      v2 = (*(int (__thiscall **)(_DWORD, LPVOID, LPVOID, const wchar_t *))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             pv,
             L"Notifications");
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zz_EventWriteTransfer(
          v3,
          (const EVENT_DESCRIPTOR *)&Permissions_SettingSync,
          a2,
          (const unsigned __int16 *)pv);
    }
    v9 = 1;
    CoTaskMemFree(pv);
    v9 = -1;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v2;
}
