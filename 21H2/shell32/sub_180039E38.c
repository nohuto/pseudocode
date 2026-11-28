/*
 * XREFs of sub_180039E38 @ 0x180039E38
 * Callers:
 *     sub_18008A488 @ 0x18008A488 (sub_18008A488.c)
 *     sub_1802A065C @ 0x1802A065C (sub_1802A065C.c)
 * Callees:
 *     sub_180039E70 @ 0x180039E70 (sub_180039E70.c)
 *     sub_18003A014 @ 0x18003A014 (sub_18003A014.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 sub_180039E38()
{
  __int64 result; // rax
  void *v1; // rbx

  result = sub_18003A014();
  v1 = (void *)result;
  if ( result )
  {
    sub_180039E70(result + 8);
    return sub_18011498C(v1);
  }
  return result;
}
