/*
 * XREFs of sub_1803886B4 @ 0x1803886B4
 * Callers:
 *     sub_180386230 @ 0x180386230 (sub_180386230.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180388750 @ 0x180388750 (sub_180388750.c)
 */

__int64 __fastcall sub_1803886B4(__int64 a1, int a2, int a3)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  int *v6; // rcx
  __int64 v7; // rax
  int *v8; // rcx
  __int64 v9; // rbp

  v3 = 0LL;
  v4 = a2;
  if ( !*(_DWORD *)(a1 + 152) || a2 < 0 || a3 < 0 )
    return 1LL;
  v6 = *(int **)(a1 + 96);
  if ( v6 )
  {
    v7 = sub_180049680(v6, a3);
    v8 = *(int **)(a1 + 96);
    v9 = v7;
  }
  else
  {
    v9 = 0LL;
    v8 = 0LL;
  }
  if ( v8 )
    v3 = sub_180049680(v8, v4);
  return sub_180388750(a1, v3, v9);
}
