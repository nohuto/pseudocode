/*
 * XREFs of sub_1802EF940 @ 0x1802EF940
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800EFF70 @ 0x1800EFF70 (sub_1800EFF70.c)
 */

__int64 __fastcall sub_1802EF940(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
    *a2 = sub_1800EFF70();
  else
    return (unsigned int)-2147024809;
  return v2;
}
