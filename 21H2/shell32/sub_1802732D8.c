/*
 * XREFs of sub_1802732D8 @ 0x1802732D8
 * Callers:
 *     DAD_DragEnterEx2 @ 0x180277900 (DAD_DragEnterEx2.c)
 * Callees:
 *     sub_180273350 @ 0x180273350 (sub_180273350.c)
 *     sub_180276A08 @ 0x180276A08 (sub_180276A08.c)
 */

_BOOL8 __fastcall sub_1802732D8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rbx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = (char *)qword_180701BB0;
  v8 = a3;
  sub_180276A08(a1, a2, &v8);
  return (int)sub_180273350(v4 + 8, a2, 0LL, a4, &v8, 0) >= 0;
}
