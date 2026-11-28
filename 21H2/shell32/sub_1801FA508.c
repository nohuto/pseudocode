/*
 * XREFs of sub_1801FA508 @ 0x1801FA508
 * Callers:
 *     sub_1801EE73C @ 0x1801EE73C (sub_1801EE73C.c)
 *     sub_1801EFC10 @ 0x1801EFC10 (sub_1801EFC10.c)
 *     sub_1801F0C24 @ 0x1801F0C24 (sub_1801F0C24.c)
 *     sub_1801F0F30 @ 0x1801F0F30 (sub_1801F0F30.c)
 *     sub_1801F20C4 @ 0x1801F20C4 (sub_1801F20C4.c)
 *     sub_1801F3DF8 @ 0x1801F3DF8 (sub_1801F3DF8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F1A0C @ 0x1801F1A0C (sub_1801F1A0C.c)
 */

BOOL __fastcall sub_1801FA508(__int64 a1, signed int a2)
{
  WCHAR String[128]; // [rsp+20h] [rbp-118h] BYREF

  String[0] = 0;
  if ( a2 > 0 )
    sub_1801F1A0C(a1, a2, (char *)String);
  return SetDlgItemTextW(*(HWND *)(a1 + 696), 14681, String);
}
