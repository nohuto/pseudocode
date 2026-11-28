/*
 * XREFs of ?TryWriteCurrentStateToRegistry@QuietHoursService@@AAEXXZ @ 0x10147BC5
 * Callers:
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AAEXXZ @ 0x100D5057 (-RaiseWnfIfStateChanged@QuietHoursService@@AAEXXZ.c)
 * Callees:
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QAE@XZ @ 0x100AED43 (--1RegistryKey@AssignedAccess@Internal@Windows@@QAE@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@QAEXPAUHKEY__@@@Z @ 0x100B4BDE (-reset@-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integr.c)
 *     ?GetCurrentState@QuietHoursService@@AAE?AW4QuietHoursState@@XZ @ 0x100D54DD (-GetCurrentState@QuietHoursService@@AAE-AW4QuietHoursState@@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall QuietHoursService::TryWriteCurrentStateToRegistry(HSTRING *this)
{
  const BYTE *StringRawBuffer; // eax
  BYTE Data[4]; // [esp+Ch] [ebp-18h] BYREF
  UINT32 length; // [esp+10h] [ebp-14h] BYREF
  HKEY phkResult[4]; // [esp+14h] [ebp-10h] BYREF

  phkResult[3] = (HKEY)-1;
  phkResult[0] = 0;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    phkResult,
    0);
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours",
          0,
          0,
          1u,
          0x20006u,
          0,
          phkResult,
          0) )
  {
    length = 0;
    StringRawBuffer = (const BYTE *)WindowsGetStringRawBuffer(this[67], &length);
    if ( length )
      RegSetValueExW(phkResult[0], L"FullScreenProcess", 0, 1u, StringRawBuffer, 2 * length + 2);
    *(_DWORD *)Data = QuietHoursService::GetCurrentState(this);
    RegSetValueExW(phkResult[0], L"QuietHoursServiceState", 0, 4u, Data, 4u);
  }
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)phkResult);
}
