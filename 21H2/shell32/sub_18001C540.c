/*
 * XREFs of sub_18001C540 @ 0x18001C540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001C540(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  __int64 result; // rax

  if ( a7 )
  {
    *(_OWORD *)a7 = 0LL;
    *(_QWORD *)(a7 + 16) = 0LL;
  }
  result = 2147942487LL;
  if ( a2 == 222 )
    return sub_180022378(a1 - 224, 1LL);
  return result;
}
