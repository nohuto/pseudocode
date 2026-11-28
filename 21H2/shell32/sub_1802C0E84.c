/*
 * XREFs of sub_1802C0E84 @ 0x1802C0E84
 * Callers:
 *     sub_1802BF920 @ 0x1802BF920 (sub_1802BF920.c)
 *     sub_1802C0BE0 @ 0x1802C0BE0 (sub_1802C0BE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 */

__int64 sub_1802C0E84()
{
  unsigned int v0; // ebx
  int v2; // [rsp+30h] [rbp-18h] BYREF
  DWORD v3; // [rsp+34h] [rbp-14h] BYREF

  v2 = 0;
  v3 = 4;
  SHGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers",
    L"DisableAutoplay",
    0LL,
    &v2,
    &v3);
  v0 = 1;
  if ( v2 != 1 )
    return 0;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
  {
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x12u, (__int64)&unk_1806585E0);
    if ( v2 != 1 )
      return 0;
  }
  return v0;
}
