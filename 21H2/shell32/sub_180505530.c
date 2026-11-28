/*
 * XREFs of sub_180505530 @ 0x180505530
 * Callers:
 *     sub_180504FF8 @ 0x180504FF8 (sub_180504FF8.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18013514C @ 0x18013514C (sub_18013514C.c)
 *     sub_180500ACC @ 0x180500ACC (sub_180500ACC.c)
 */

char __fastcall sub_180505530(__int64 a1, int a2, int a3, const WCHAR *a4)
{
  char v4; // bl
  int i; // edi
  __int64 v10; // rsi

  v4 = 0;
  for ( i = 0; i < (int)sub_18013514C((unsigned int **)a1); ++i )
  {
    v10 = sub_180049680(*(int **)a1, i);
    if ( sub_180500ACC(v10, a3, a4, *(_DWORD *)(a1 + 320), 0)
      && *(_QWORD *)(v10 + 1480)
      && (!a2 || a2 == *(_DWORD *)(v10 + 1492)) )
    {
      return 1;
    }
  }
  return v4;
}
