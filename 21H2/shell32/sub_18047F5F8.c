/*
 * XREFs of sub_18047F5F8 @ 0x18047F5F8
 * Callers:
 *     sub_18047D29C @ 0x18047D29C (sub_18047D29C.c)
 *     sub_18047D7C0 @ 0x18047D7C0 (sub_18047D7C0.c)
 *     sub_18048055C @ 0x18048055C (sub_18048055C.c)
 * Callees:
 *     sub_180421A90 @ 0x180421A90 (sub_180421A90.c)
 */

__int64 __fastcall sub_18047F5F8(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180421A90(v1);
  }
  return result;
}
