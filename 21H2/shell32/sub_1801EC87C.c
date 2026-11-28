/*
 * XREFs of sub_1801EC87C @ 0x1801EC87C
 * Callers:
 *     sub_1804C47F0 @ 0x1804C47F0 (sub_1804C47F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FD534 @ 0x1801FD534 (sub_1801FD534.c)
 */

LSTATUS __fastcall sub_1801EC87C(int a1, __int64 a2, __int64 a3)
{
  const char *v4; // r9
  int pvData; // [rsp+30h] [rbp-18h] BYREF

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
  {
    v4 = "Mastered";
    if ( !a1 )
      v4 = "LiveFS";
    sub_1801FD534(*((_QWORD *)off_1806FE008 + 2), 61LL, a3, v4);
  }
  pvData = a1;
  return SHSetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
           L"DefaultToMastered",
           4u,
           &pvData,
           4u);
}
