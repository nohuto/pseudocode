/*
 * XREFs of sub_18027B358 @ 0x18027B358
 * Callers:
 *     sub_180278EE8 @ 0x180278EE8 (sub_180278EE8.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

__int64 __fastcall sub_18027B358(__int64 a1, __int64 a2, int **a3)
{
  unsigned int v4; // edi
  __int64 i; // rbx
  int *v6; // rcx
  __int64 v7; // rax

  v4 = 8;
  for ( i = 0LL; ; ++i )
  {
    v6 = *a3;
    if ( !*a3 || i >= *v6 )
      break;
    v7 = sub_180049680(v6, i);
    if ( v7 )
      v4 += *(unsigned __int16 *)(v7 + 2);
  }
  return v4;
}
