/*
 * XREFs of sub_1805A0A80 @ 0x1805A0A80
 * Callers:
 *     sub_1805A14B8 @ 0x1805A14B8 (sub_1805A14B8.c)
 * Callees:
 *     sub_1805A4178 @ 0x1805A4178 (sub_1805A4178.c)
 */

char __fastcall sub_1805A0A80(__int64 a1, __int64 a2)
{
  char v3; // di
  bool v4; // r8

  v3 = 1;
  LOBYTE(a2) = 1;
  sub_1805A4178(&unk_180704698, a2, 0LL);
  v4 = CompareStringOrdinal(*(LPCWCH *)(**(_QWORD **)a1 + 8LL), -1, **(LPCWCH **)(a1 + 8), -1, 1) == 2;
  if ( **(_DWORD **)(a1 + 16) != **(_DWORD **)(a1 + 24) || !v4 )
    return 0;
  return v3;
}
