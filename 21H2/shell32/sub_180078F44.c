/*
 * XREFs of sub_180078F44 @ 0x180078F44
 * Callers:
 *     sub_18000C6DC @ 0x18000C6DC (sub_18000C6DC.c)
 *     sub_18002318C @ 0x18002318C (sub_18002318C.c)
 *     sub_1800BF958 @ 0x1800BF958 (sub_1800BF958.c)
 * Callees:
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 */

__int64 __fastcall sub_180078F44(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  result = sub_180079C90(a1, a2, 0LL);
  if ( a2 )
  {
    result = (unsigned int)*a2;
    if ( (int)result > 256 )
      result = 256LL;
    *a2 = result;
  }
  return result;
}
