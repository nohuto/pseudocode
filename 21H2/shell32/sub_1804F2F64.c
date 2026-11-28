/*
 * XREFs of sub_1804F2F64 @ 0x1804F2F64
 * Callers:
 *     sub_1804F0450 @ 0x1804F0450 (sub_1804F0450.c)
 *     sub_1804F1550 @ 0x1804F1550 (sub_1804F1550.c)
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 */

__int64 __fastcall sub_1804F2F64(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 24) = a3;
  sub_1800593E8((_QWORD *)(a1 + 8), a4);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 40) = a5;
  return 0LL;
}
