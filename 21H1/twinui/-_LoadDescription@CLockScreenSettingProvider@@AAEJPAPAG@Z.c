/*
 * XREFs of ?_LoadDescription@CLockScreenSettingProvider@@AAEJPAPAG@Z @ 0x1035C42E
 * Callers:
 *     ?GetSettingsCollection@CLockScreenSettingProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z @ 0x1035C190 (-GetSettingsCollection@CLockScreenSettingProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CLockScreenSettingProvider::_LoadDescription(
        CLockScreenSettingProvider *this,
        unsigned __int16 **a2)
{
  HRESULT result; // eax
  LPWSTR ppwsz; // [esp+4h] [ebp-210h] BYREF
  WCHAR Buffer[260]; // [esp+8h] [ebp-20Ch] BYREF

  *a2 = 0;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x295Fu, Buffer, 260) - 1) > 0x103 )
    return -2147024774;
  result = SHStrDupW(Buffer, &ppwsz);
  if ( result >= 0 )
    *a2 = (unsigned __int16 *)ppwsz;
  return result;
}
