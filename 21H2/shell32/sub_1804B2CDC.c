/*
 * XREFs of sub_1804B2CDC @ 0x1804B2CDC
 * Callers:
 *     sub_1804B5850 @ 0x1804B5850 (sub_1804B5850.c)
 *     sub_1804B78C0 @ 0x1804B78C0 (sub_1804B78C0.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1804B4274 @ 0x1804B4274 (sub_1804B4274.c)
 */

__int64 __fastcall sub_1804B2CDC(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int i; // edi
  int *v6; // rcx
  int v7; // eax
  __int64 v8; // rsi

  v2 = 0LL;
  for ( i = 0; ; ++i )
  {
    v6 = *(int **)(a1 + 16);
    v7 = v6 ? *v6 : 0;
    if ( i >= v7 )
      break;
    v8 = sub_180049680(v6, i);
    if ( (unsigned __int8)sub_1804B4274(v8, a2) )
      return *(_QWORD *)(v8 + 24);
  }
  return v2;
}
