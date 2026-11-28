/*
 * XREFs of sub_1801DF313 @ 0x1801DF313
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DE698 @ 0x1801DE698 (sub_1801DE698.c)
 *     sub_1801E0910 @ 0x1801E0910 (sub_1801E0910.c)
 */

__int64 __fastcall sub_1801DF313(__int64 a1, __int64 a2)
{
  sub_1801DE698(*(_QWORD *)(a2 + 32), *(char **)(a2 + 144), *(_QWORD *)(a2 + 152));
  *(_DWORD *)(a2 + 168) = *(_DWORD *)sub_1801E0910(*(_QWORD *)(a2 + 32), a2 + 168);
  return 0LL;
}
