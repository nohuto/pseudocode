/*
 * XREFs of sub_1802BD584 @ 0x1802BD584
 * Callers:
 *     sub_1802BB8CC @ 0x1802BB8CC (sub_1802BB8CC.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1802BB074 @ 0x1802BB074 (sub_1802BB074.c)
 *     sub_1802BB100 @ 0x1802BB100 (sub_1802BB100.c)
 *     sub_1802BCDBC @ 0x1802BCDBC (sub_1802BCDBC.c)
 */

__int64 __fastcall sub_1802BD584(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax

  sub_1802BCDBC(a1, a2);
  sub_1802BB074(a1, a2);
  sub_1802BB100(a1, a2);
  *(_DWORD *)(a3 + 4) = 2;
  *(_DWORD *)(a3 + 8) = *(_DWORD *)(a1 + 28);
  result = sub_180034C40((__int64 *)(a3 + 104));
  *(_DWORD *)(a1 + 28) = a2;
  return result;
}
