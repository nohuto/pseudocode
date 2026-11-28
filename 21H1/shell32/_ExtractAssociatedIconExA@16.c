/*
 * XREFs of _ExtractAssociatedIconExA@16 @ 0x69A10210
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _ExtractAssociatedIconExW@16 @ 0x69A102D0 (_ExtractAssociatedIconExW@16.c)
 */

HICON __stdcall ExtractAssociatedIconExA(HINSTANCE hInst, LPSTR pszIconPath, WORD *piIconIndex, WORD *piIconId)
{
  HICON AssociatedIcon; // edi
  size_t v6; // [esp-4h] [ebp-228h]
  BOOL UsedDefaultChar; // [esp+14h] [ebp-210h] BYREF
  WCHAR WideCharStr[260]; // [esp+18h] [ebp-20Ch] BYREF

  AssociatedIcon = 0;
  if ( pszIconPath )
  {
    LODWORD(v6) = 520;
    memset(WideCharStr, 0, v6);
    MultiByteToWideChar(0, 0, pszIconPath, -1, WideCharStr, 260);
    AssociatedIcon = ExtractAssociatedIconExW(hInst, WideCharStr, piIconIndex, piIconId);
    WideCharToMultiByte(0, 0, WideCharStr, -1, pszIconPath, 128, 0, &UsedDefaultChar);
  }
  return AssociatedIcon;
}
