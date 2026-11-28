/*
 * XREFs of sub_1804CA23C @ 0x1804CA23C
 * Callers:
 *     sub_1804C88B0 @ 0x1804C88B0 (sub_1804C88B0.c)
 *     sub_1804CA5F8 @ 0x1804CA5F8 (sub_1804CA5F8.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1804CA23C(__int64 a1, const WCHAR *a2, int a3, int *a4)
{
  unsigned int v7; // esi
  UINT v8; // r9d
  HICON hIcon; // rcx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2E8h] BYREF

  v7 = -2147467259;
  memset(&psfi, 0, sizeof(psfi));
  if ( SHGetFileInfoW_0(a2, 0x80u, &psfi, v8, (unsigned int)(a3 != 0) + 272) )
  {
    hIcon = psfi.hIcon;
    *a4 = psfi.iIcon;
    DestroyIcon(hIcon);
    return 0;
  }
  return v7;
}
