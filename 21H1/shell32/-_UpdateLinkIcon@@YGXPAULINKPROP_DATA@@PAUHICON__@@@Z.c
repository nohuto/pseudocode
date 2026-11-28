/*
 * XREFs of ?_UpdateLinkIcon@@YGXPAULINKPROP_DATA@@PAUHICON__@@@Z @ 0x69C4AEF4
 * Callers:
 *     ?_DoPickIcon@@YGHPAULINKPROP_DATA@@@Z @ 0x69C49D22 (-_DoPickIcon@@YGHPAULINKPROP_DATA@@@Z.c)
 *     ?_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z @ 0x69C4A763 (-_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2 (-ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z.c)
 */

void __fastcall _UpdateLinkIcon(int a1, HICON a2)
{
  DWORD v2; // ecx
  size_t v3; // [esp-4h] [ebp-2C0h]
  UINT v4; // [esp+0h] [ebp-2BCh]
  WCHAR pszPath[2]; // [esp+4h] [ebp-2B8h] BYREF

  if ( a2
    || (LODWORD(v3) = 692,
        memset(pszPath, 0, v3),
        SHGetFileInfoW(pszPath, v2, (SHFILEINFOW *)0x100, v4, *(UINT *)pszPath),
        (a2 = *(HICON *)pszPath) != 0) )
  {
    ReplaceDlgIcon((HWND)a2, HIDWORD(v3), *(HICON *)pszPath);
  }
}
