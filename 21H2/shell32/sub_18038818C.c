/*
 * XREFs of sub_18038818C @ 0x18038818C
 * Callers:
 *     sub_180382EB0 @ 0x180382EB0 (sub_180382EB0.c)
 *     sub_180384B90 @ 0x180384B90 (sub_180384B90.c)
 *     sub_180384C50 @ 0x180384C50 (sub_180384C50.c)
 *     sub_1803878B0 @ 0x1803878B0 (sub_1803878B0.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

__int64 __fastcall sub_18038818C(__int64 a1, int a2, __int64 *a3)
{
  __int64 v3; // rax
  int *v5; // rcx
  int v6; // r9d

  *a3 = 0LL;
  v3 = 0LL;
  if ( a2 >= 0 )
  {
    v5 = *(int **)(a1 + 96);
    v6 = v5 ? *v5 : 0;
    if ( a2 < v6 )
    {
      if ( v5 )
        v3 = sub_180049680(v5, a2);
      *a3 = v3;
    }
  }
  return v3 == 0 ? 0x80070057 : 0;
}
