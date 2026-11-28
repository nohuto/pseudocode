/*
 * XREFs of sub_18032F984 @ 0x18032F984
 * Callers:
 *     sub_180335B1C @ 0x180335B1C (sub_180335B1C.c)
 *     sub_180339878 @ 0x180339878 (sub_180339878.c)
 * Callees:
 *     sub_18032F9D8 @ 0x18032F9D8 (sub_18032F9D8.c)
 *     sub_1803304A4 @ 0x1803304A4 (sub_1803304A4.c)
 */

__int64 __fastcall sub_18032F984(int a1, int a2, int a3, int a4)
{
  __int64 result; // rax

  result = sub_18032F9D8(a1, a2, a3);
  if ( a4 != 1 )
    return sub_1803304A4(a1, a2, a3);
  return result;
}
