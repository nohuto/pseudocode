/*
 * XREFs of SHELL32_CDBurn_GetCDInfo_0 @ 0x1801EBCA4
 * Callers:
 *     SHELL32_CDBurn_GetCDInfo @ 0x1802CBB30 (SHELL32_CDBurn_GetCDInfo.c)
 *     sub_180373120 @ 0x180373120 (sub_180373120.c)
 *     sub_180373680 @ 0x180373680 (sub_180373680.c)
 *     sub_180373DD0 @ 0x180373DD0 (sub_180373DD0.c)
 *     sub_180373F00 @ 0x180373F00 (sub_180373F00.c)
 *     sub_18046CA9C @ 0x18046CA9C (sub_18046CA9C.c)
 * Callees:
 *     sub_1800FE990 @ 0x1800FE990 (sub_1800FE990.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F4C5C @ 0x1801F4C5C (sub_1801F4C5C.c)
 *     sub_1801FD0C0 @ 0x1801FD0C0 (sub_1801FD0C0.c)
 */

__int64 __fastcall SHELL32_CDBurn_GetCDInfo_0(__int64 a1, DWORD *a2, _DWORD *a3)
{
  int v5; // ebx
  char v6; // r8
  int v8; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0;
  *a3 = 0;
  v5 = sub_1800FE990(a1, a2, 0LL, 0LL);
  if ( v5 >= 0 && (int)sub_1801F4C5C(a1, L"Media Type", &v8, 4LL) >= 0 )
  {
    v6 = v8;
    *a3 = v8;
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
      sub_1801FD0C0(*((_QWORD *)off_1806FE008 + 2), 60, (unsigned int)&unk_18064EAD8, (unsigned int)L"Media Type", v6);
  }
  return (unsigned int)v5;
}
