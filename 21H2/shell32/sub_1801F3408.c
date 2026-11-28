/*
 * XREFs of sub_1801F3408 @ 0x1801F3408
 * Callers:
 *     SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FE804 (SHELL32_CDBurn_OnMediaChange_0.c)
 *     sub_1801F34BC @ 0x1801F34BC (sub_1801F34BC.c)
 *     sub_1801FA9D8 @ 0x1801FA9D8 (sub_1801FA9D8.c)
 *     sub_1801FBAB8 @ 0x1801FBAB8 (sub_1801FBAB8.c)
 *     SHELL32_CDBurn_OnEject @ 0x1802CBBF0 (SHELL32_CDBurn_OnEject.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F4DD4 @ 0x1801F4DD4 (sub_1801F4DD4.c)
 *     sub_1801FD058 @ 0x1801FD058 (sub_1801FD058.c)
 */

__int64 __fastcall sub_1801F3408(__int64 a1)
{
  signed int v2; // ebx
  LSTATUS v3; // eax
  WCHAR pszSubKey[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = sub_1801F4DD4(a1, pszSubKey);
  if ( v2 >= 0 )
  {
    v3 = SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
    v2 = v3;
    if ( v3 > 0 )
      v2 = (unsigned __int16)v3 | 0x80070000;
  }
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FD058(*((_QWORD *)off_1806FE008 + 2), 45LL, &unk_18064EAD8, a1);
  return (unsigned int)v2;
}
