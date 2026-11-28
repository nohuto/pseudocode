/*
 * XREFs of ?GetTitle@CLockScreenSettingProvider@@UAGJPAPAG@Z @ 0x1035C2D0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CLockScreenSettingProvider::GetTitle(CLockScreenSettingProvider *this, unsigned __int16 **a2)
{
  HRESULT result; // eax
  LPWSTR ppwsz; // [esp+4h] [ebp-210h] BYREF
  WCHAR Buffer[260]; // [esp+8h] [ebp-20Ch] BYREF

  *a2 = 0;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x295Eu, Buffer, 260) - 1) > 0x103 )
    return -2147024774;
  result = SHStrDupW(Buffer, &ppwsz);
  if ( result >= 0 )
    *a2 = (unsigned __int16 *)ppwsz;
  return result;
}
