/*
 * XREFs of sub_180037ECC @ 0x180037ECC
 * Callers:
 *     sub_180037FA4 @ 0x180037FA4 (sub_180037FA4.c)
 *     sub_18058B530 @ 0x18058B530 (sub_18058B530.c)
 * Callees:
 *     sub_180037EF8 @ 0x180037EF8 (sub_180037EF8.c)
 */

__int64 __fastcall sub_180037ECC(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1);
  if ( !v1 && a1 )
    sub_180037EF8((LPVOID)a1);
  return v1;
}
