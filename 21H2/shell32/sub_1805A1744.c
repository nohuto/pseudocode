/*
 * XREFs of sub_1805A1744 @ 0x1805A1744
 * Callers:
 *     sub_1805A14B8 @ 0x1805A14B8 (sub_1805A14B8.c)
 *     sub_1805A384C @ 0x1805A384C (sub_1805A384C.c)
 *     sub_1805A3900 @ 0x1805A3900 (sub_1805A3900.c)
 *     sub_1805A42DC @ 0x1805A42DC (sub_1805A42DC.c)
 * Callees:
 *     sub_1805A4178 @ 0x1805A4178 (sub_1805A4178.c)
 */

__int64 __fastcall sub_1805A1744(__int64 a1, __int64 a2, const WCHAR *a3)
{
  __int64 v3; // rbx
  int v5; // r14d
  __int64 v6; // rdi
  __int64 v7; // rsi
  bool v8; // al

  v3 = *(_QWORD *)(a1 + 16);
  v5 = a2;
  v6 = 0LL;
  v7 = v3 + 72LL * *(_QWORD *)(a1 + 24);
  while ( v3 != v7 )
  {
    LOBYTE(a2) = 1;
    sub_1805A4178(&unk_180704698, a2, 0LL);
    v8 = CompareStringOrdinal(*(LPCWCH *)(v3 + 8), -1, a3, -1, 1) == 2;
    if ( *(_DWORD *)v3 == v5 && v8 )
      return v3;
    v3 += 72LL;
  }
  return v6;
}
