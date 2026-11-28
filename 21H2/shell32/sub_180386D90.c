/*
 * XREFs of sub_180386D90 @ 0x180386D90
 * Callers:
 *     sub_180382750 @ 0x180382750 (sub_180382750.c)
 *     sub_1803828E0 @ 0x1803828E0 (sub_1803828E0.c)
 *     sub_18038745C @ 0x18038745C (sub_18038745C.c)
 *     sub_180387664 @ 0x180387664 (sub_180387664.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

__int64 __fastcall sub_180386D90(__int64 a1, int a2, int a3, __int64 a4, int **a5)
{
  int i; // edi
  int *v9; // rcx

  *a5 = 0LL;
  for ( i = 0; ; ++i )
  {
    v9 = *(int **)(a1 + 96);
    if ( v9 )
      v9 = (int *)sub_180049680(v9, i);
    if ( !v9 )
      break;
    if ( (a3 & a2) == (a2 & v9[8]) && (((unsigned __int8)a3 & (unsigned __int8)a2 & 2) == 0 || !v9[9]) )
    {
      *a5 = v9;
      return v9 == 0LL ? 0x80004005 : 0;
    }
  }
  v9 = *a5;
  return v9 == 0LL ? 0x80004005 : 0;
}
