/*
 * XREFs of sub_1800879A4 @ 0x1800879A4
 * Callers:
 *     sub_180007270 @ 0x180007270 (sub_180007270.c)
 *     sub_18005C020 @ 0x18005C020 (sub_18005C020.c)
 *     sub_18006937C @ 0x18006937C (sub_18006937C.c)
 *     sub_180078D50 @ 0x180078D50 (sub_180078D50.c)
 *     sub_18007D544 @ 0x18007D544 (sub_18007D544.c)
 *     sub_180087814 @ 0x180087814 (sub_180087814.c)
 *     sub_1800A7F00 @ 0x1800A7F00 (sub_1800A7F00.c)
 *     sub_1800CEAFC @ 0x1800CEAFC (sub_1800CEAFC.c)
 *     sub_1800D4758 @ 0x1800D4758 (sub_1800D4758.c)
 *     sub_18020C474 @ 0x18020C474 (sub_18020C474.c)
 *     sub_18020E6C4 @ 0x18020E6C4 (sub_18020E6C4.c)
 *     sub_1802180E0 @ 0x1802180E0 (sub_1802180E0.c)
 *     sub_180218BFC @ 0x180218BFC (sub_180218BFC.c)
 *     sub_18021A888 @ 0x18021A888 (sub_18021A888.c)
 *     sub_18021D7D0 @ 0x18021D7D0 (sub_18021D7D0.c)
 *     sub_18023AB38 @ 0x18023AB38 (sub_18023AB38.c)
 *     sub_180270B40 @ 0x180270B40 (sub_180270B40.c)
 *     sub_180288DD0 @ 0x180288DD0 (sub_180288DD0.c)
 *     SHELL32_897 @ 0x1802DFBC0 (SHELL32_897.c)
 *     sub_1803223D0 @ 0x1803223D0 (sub_1803223D0.c)
 *     sub_18044BEE8 @ 0x18044BEE8 (sub_18044BEE8.c)
 *     sub_1804A39D8 @ 0x1804A39D8 (sub_1804A39D8.c)
 *     sub_1804AD5A0 @ 0x1804AD5A0 (sub_1804AD5A0.c)
 *     sub_180539B5C @ 0x180539B5C (sub_180539B5C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800879A4(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  if ( a1 )
  {
    v7 = (**a1)(a1, &stru_18061ED18, &v9);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v9 + 24LL))(v9, a2, a3, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v7;
}
