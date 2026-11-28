/*
 * XREFs of ?_IsLink@@YGHPBGK@Z @ 0x69A62352
 * Callers:
 *     _PathIsShortcut@8 @ 0x69A6609A (_PathIsShortcut@8.c)
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

BOOL __fastcall _IsLink(int a1, int a2)
{
  int v2; // ebx
  DWORD v4; // ecx
  size_t v6; // [esp-4h] [ebp-2D4h]
  UINT v7; // [esp+0h] [ebp-2D0h]
  UINT v8; // [esp+4h] [ebp-2CCh]
  WCHAR pszPath[4]; // [esp+10h] [ebp-2C0h] BYREF
  int v10; // [esp+18h] [ebp-2B8h]

  LODWORD(v6) = 692;
  v2 = 0;
  memset(pszPath, 0, v6);
  v10 = 0x10000;
  if ( (unsigned int)SHGetFileInfoW(pszPath, v4, (SHFILEINFOW *)(a2 != -1 ? 133136 : 133120), v7, v8) )
    return (v10 & 0x10000) != 0;
  return v2;
}
