/*
 * XREFs of sub_18037DC20 @ 0x18037DC20
 * Callers:
 *     sub_18037E568 @ 0x18037E568 (sub_18037E568.c)
 * Callees:
 *     sub_18037CBC4 @ 0x18037CBC4 (sub_18037CBC4.c)
 */

__int64 __fastcall sub_18037DC20(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_18037CBC4((LPVOID)a1);
  return v1;
}
