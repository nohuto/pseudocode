/*
 * XREFs of sub_1800137B0 @ 0x1800137B0
 * Callers:
 *     sub_1800136D0 @ 0x1800136D0 (sub_1800136D0.c)
 *     sub_180159D10 @ 0x180159D10 (sub_180159D10.c)
 *     sub_180159D20 @ 0x180159D20 (sub_180159D20.c)
 * Callees:
 *     sub_1800137E4 @ 0x1800137E4 (sub_1800137E4.c)
 */

__int64 __fastcall sub_1800137B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    sub_1800137E4((LPVOID)a1);
  return v1;
}
