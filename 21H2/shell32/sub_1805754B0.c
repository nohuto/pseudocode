/*
 * XREFs of sub_1805754B0 @ 0x1805754B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180574AB8 @ 0x180574AB8 (sub_180574AB8.c)
 */

__int64 __fastcall sub_1805754B0(__int64 a1, int a2)
{
  __int64 result; // rax

  result = sub_180574AB8(a1, a2);
  if ( result )
    return *(unsigned int *)(result + 8);
  return result;
}
