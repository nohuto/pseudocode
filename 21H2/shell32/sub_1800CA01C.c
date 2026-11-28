/*
 * XREFs of sub_1800CA01C @ 0x1800CA01C
 * Callers:
 *     sub_180019E80 @ 0x180019E80 (sub_180019E80.c)
 *     sub_1800C9E88 @ 0x1800C9E88 (sub_1800C9E88.c)
 * Callees:
 *     sub_1800CA078 @ 0x1800CA078 (sub_1800CA078.c)
 */

__int64 __fastcall sub_1800CA01C(_BYTE *a1, __int64 a2)
{
  __int64 result; // rax

  if ( a1[64] )
    result = sub_1800CA078(a2, a1 + 8);
  if ( a1[128] )
    result = sub_1800CA078(a2 + 64, a1 + 72);
  if ( a1[192] )
    return sub_1800CA078(a2 + 128, a1 + 136);
  return result;
}
