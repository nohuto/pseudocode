/*
 * XREFs of ?_LoadDescription@CNotificationsSettingProvider@@AAEJPAPAG@Z @ 0x1035CD9F
 * Callers:
 *     ?GetSettingsCollection@CNotificationsSettingProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z @ 0x1035CA40 (-GetSettingsCollection@CNotificationsSettingProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CNotificationsSettingProvider::_LoadDescription(
        CNotificationsSettingProvider *this,
        unsigned __int16 **a2)
{
  int result; // eax
  LPWSTR ppwsz; // [esp+4h] [ebp-210h] BYREF
  WCHAR Buffer[260]; // [esp+8h] [ebp-20Ch] BYREF

  *a2 = 0;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x15D8u, Buffer, 260) )
  {
    result = SHStrDupW(Buffer, &ppwsz);
    if ( result >= 0 )
      *a2 = (unsigned __int16 *)ppwsz;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
