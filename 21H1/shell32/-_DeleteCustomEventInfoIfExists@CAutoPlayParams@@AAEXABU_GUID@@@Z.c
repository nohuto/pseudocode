/*
 * XREFs of ?_DeleteCustomEventInfoIfExists@CAutoPlayParams@@AAEXABU_GUID@@@Z @ 0x69ACCECD
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z @ 0x69ACBD24 (-PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AAEJPAG0I@Z @ 0x69ACD2BC (-_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AAEJPAG0I@Z.c)
 */

void __thiscall CAutoPlayParams::_DeleteCustomEventInfoIfExists(CAutoPlayParams *this, const struct _GUID *rguid)
{
  CAutoPlayParams *v2; // ecx
  WCHAR SubKey[260]; // [esp+0h] [ebp-2ACh] BYREF
  OLECHAR sz[40]; // [esp+208h] [ebp-A4h] BYREF
  unsigned __int16 v5[40]; // [esp+258h] [ebp-54h] BYREF

  StringFromGUID2(rguid, sz, 39);
  if ( CAutoPlayParams::_FindKnownCustomEventDeviceFromContainer(v2, sz, v5, (unsigned int)v2) >= 0 )
  {
    if ( StringCchPrintfW(
           (va_list)0x104,
           SubKey,
           260,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\%s",
           v5) >= 0 )
      RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
    if ( StringCchPrintfW(
           (va_list)0x104,
           SubKey,
           260,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
           L"UserChosenExecuteHandlers",
           v5) >= 0 )
      RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
    if ( StringCchPrintfW(
           (va_list)0x104,
           SubKey,
           260,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
           L"EventHandlersDefaultSelection",
           v5) >= 0 )
      RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
  }
}
