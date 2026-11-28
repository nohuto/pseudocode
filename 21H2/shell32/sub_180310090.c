/*
 * XREFs of sub_180310090 @ 0x180310090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180310090(__int64 a1, int a2, int *a3)
{
  int v3; // eax

  *a3 = 0;
  if ( a2 == 1 )
  {
    v3 = *a3;
    if ( !*(_QWORD *)(a1 - 8) )
      v3 = 0x20000;
    *a3 = v3;
  }
  return 0LL;
}
