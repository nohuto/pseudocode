/*
 * XREFs of sub_18052C1D0 @ 0x18052C1D0
 * Callers:
 *     sub_18015F850 @ 0x18015F850 (sub_18015F850.c)
 *     sub_18052C498 @ 0x18052C498 (sub_18052C498.c)
 * Callees:
 *     sub_18052BBB8 @ 0x18052BBB8 (sub_18052BBB8.c)
 */

__int64 __fastcall sub_18052C1D0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_18052BBB8((LPVOID)a1);
  return v1;
}
