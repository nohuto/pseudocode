/*
 * XREFs of sub_18046C684 @ 0x18046C684
 * Callers:
 *     sub_180468F54 @ 0x180468F54 (sub_180468F54.c)
 * Callees:
 *     sub_180467F90 @ 0x180467F90 (sub_180467F90.c)
 *     sub_180547514 @ 0x180547514 (sub_180547514.c)
 */

__int64 __fastcall sub_18046C684(__int64 a1, int a2, int *a3, bool *a4)
{
  unsigned int v4; // edi
  int v7; // esi

  v4 = 0;
  *a3 = -2147467259;
  *a4 = 0;
  v7 = a2;
  if ( a2 != 2555919 && a2 != -2144927744 )
    v7 = sub_180467F90(a1 + 16, 0LL);
  if ( v7 == 2555919 || v7 < 0 )
  {
    *a3 = v7;
    *a4 = v7 < 0;
  }
  else
  {
    return 1;
  }
  return v4;
}
