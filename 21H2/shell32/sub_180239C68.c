/*
 * XREFs of sub_180239C68 @ 0x180239C68
 * Callers:
 *     sub_18023E5B0 @ 0x18023E5B0 (sub_18023E5B0.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180239C68(LPCWSTR pszPath, DWORD dwFileAttributes)
{
  UINT v4; // r9d
  UINT uFlags; // eax
  DWORD_PTR v6; // rax
  unsigned int v7; // ecx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2D8h] BYREF

  memset(&psfi, 0, sizeof(psfi));
  uFlags = 133136;
  psfi.dwAttributes = 0x10000;
  if ( dwFileAttributes == -1 )
    uFlags = 133120;
  v6 = SHGetFileInfoW_0(pszPath, dwFileAttributes, &psfi, v4, uFlags);
  v7 = 0;
  if ( v6 )
    return (psfi.dwAttributes & 0x10000) != 0;
  return v7;
}
