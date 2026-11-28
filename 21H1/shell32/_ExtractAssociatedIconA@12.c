/*
 * XREFs of _ExtractAssociatedIconA@12 @ 0x69A10170
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _ExtractAssociatedIconW@12 @ 0x69A104B0 (_ExtractAssociatedIconW@12.c)
 */

HICON __stdcall ExtractAssociatedIconA(HINSTANCE hInst, LPSTR pszIconPath, WORD *piIcon)
{
  HICON AssociatedIconW; // edi
  size_t v5; // [esp-4h] [ebp-220h]
  BOOL UsedDefaultChar; // [esp+Ch] [ebp-210h] BYREF
  WCHAR WideCharStr[260]; // [esp+10h] [ebp-20Ch] BYREF

  AssociatedIconW = 0;
  if ( pszIconPath )
  {
    LODWORD(v5) = 520;
    memset(WideCharStr, 0, v5);
    MultiByteToWideChar(0, 0, pszIconPath, -1, WideCharStr, 260);
    AssociatedIconW = ExtractAssociatedIconW(hInst, WideCharStr, piIcon);
    WideCharToMultiByte(0, 0, WideCharStr, -1, pszIconPath, 128, 0, &UsedDefaultChar);
  }
  return AssociatedIconW;
}
