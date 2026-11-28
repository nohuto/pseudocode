/*
 * XREFs of sub_1804B09D4 @ 0x1804B09D4
 * Callers:
 *     sub_1804AF13C @ 0x1804AF13C (sub_1804AF13C.c)
 *     sub_1804B0004 @ 0x1804B0004 (sub_1804B0004.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801EEF78 @ 0x1801EEF78 (sub_1801EEF78.c)
 */

int __fastcall sub_1804B09D4(__int64 a1, HICON hIcon)
{
  UINT v3; // r9d
  int result; // eax
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2D8h] BYREF

  if ( hIcon )
    return sub_1801EEF78(*(HWND *)(a1 + 16), 13057, (WPARAM)hIcon);
  memset(&psfi, 0, sizeof(psfi));
  result = SHGetFileInfoW_0((LPCWSTR)(a1 + 76), 0, &psfi, v3, 0x100u);
  hIcon = psfi.hIcon;
  if ( psfi.hIcon )
    return sub_1801EEF78(*(HWND *)(a1 + 16), 13057, (WPARAM)hIcon);
  return result;
}
