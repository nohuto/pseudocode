/*
 * XREFs of sub_1800D0110 @ 0x1800D0110
 * Callers:
 *     sub_1800D004C @ 0x1800D004C (sub_1800D004C.c)
 *     sub_180211DC0 @ 0x180211DC0 (sub_180211DC0.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_180076978 @ 0x180076978 (sub_180076978.c)
 *     sub_180076A18 @ 0x180076A18 (sub_180076A18.c)
 */

__int64 __fastcall sub_1800D0110(__int64 a1, int a2)
{
  int v3; // eax
  __int64 v4; // rcx

  *(_DWORD *)(a1 + 816) = a2;
  v3 = sub_180076978(*(_QWORD *)(a1 + 984));
  v4 = *(_QWORD *)(a1 + 984);
  *(_DWORD *)(a1 + 820) = v3;
  *(_DWORD *)(a1 + 836) = sub_180076A18(v4);
  return 0LL;
}
