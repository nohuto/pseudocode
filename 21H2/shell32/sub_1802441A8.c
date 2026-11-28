/*
 * XREFs of sub_1802441A8 @ 0x1802441A8
 * Callers:
 *     sub_1802421B0 @ 0x1802421B0 (sub_1802421B0.c)
 *     sub_180242680 @ 0x180242680 (sub_180242680.c)
 *     sub_180243124 @ 0x180243124 (sub_180243124.c)
 *     SHFormatDrive @ 0x180246FB0 (SHFormatDrive.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL __fastcall sub_1802441A8(HWND hWnd, LPCWSTR pszPath, UINT uID)
{
  UINT v5; // r9d
  SHFILEINFOW psfi; // [rsp+30h] [rbp-4D8h] BYREF
  WCHAR Buffer[128]; // [rsp+2F0h] [rbp-218h] BYREF
  WCHAR String[128]; // [rsp+3F0h] [rbp-118h] BYREF

  LoadStringW(hInstance, uID, Buffer, 128);
  if ( SHGetFileInfoW_0(pszPath, 0x10u, &psfi, v5, 0x210u) )
    sub_180093F10((char *)String, 128LL, (const char *)Buffer, psfi.szDisplayName);
  return SetWindowTextW(hWnd, String);
}
