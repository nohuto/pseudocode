/*
 * XREFs of sub_1800C614C @ 0x1800C614C
 * Callers:
 *     sub_18005B0C4 @ 0x18005B0C4 (sub_18005B0C4.c)
 *     sub_1800C5F9C @ 0x1800C5F9C (sub_1800C5F9C.c)
 *     sub_1802582D8 @ 0x1802582D8 (sub_1802582D8.c)
 *     sub_180258498 @ 0x180258498 (sub_180258498.c)
 *     sub_18027BE10 @ 0x18027BE10 (sub_18027BE10.c)
 *     sub_1805220F4 @ 0x1805220F4 (sub_1805220F4.c)
 *     sub_1805A02CC @ 0x1805A02CC (sub_1805A02CC.c)
 * Callees:
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 */

__int64 __fastcall sub_1800C614C(__int64 a1, __int64 a2)
{
  char v4; // al
  __int64 result; // rax

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  sub_1800C619C(a1);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v4 = *(_BYTE *)(a2 + 24);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)(a1 + 24) = v4;
  result = a1;
  *(_BYTE *)(a2 + 24) = 0;
  return result;
}
