/*
 * XREFs of sub_18034AEF4 @ 0x18034AEF4
 * Callers:
 *     sub_18034B020 @ 0x18034B020 (sub_18034B020.c)
 * Callees:
 *     sub_18034BBE0 @ 0x18034BBE0 (sub_18034BBE0.c)
 */

__int64 __fastcall sub_18034AEF4(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_18034BBE0(result);
  return result;
}
