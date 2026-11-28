/*
 * XREFs of sub_180338B78 @ 0x180338B78
 * Callers:
 *     sub_18033239C @ 0x18033239C (sub_18033239C.c)
 * Callees:
 *     sub_1804932F0 @ 0x1804932F0 (sub_1804932F0.c)
 */

double __fastcall sub_180338B78(__int64 a1)
{
  int v2; // eax
  int v3; // edx
  int v4; // r9d
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  int v8; // edx
  int v9; // r8d
  int v10; // r9d

  DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 8));
  sub_1804932F0(*(_QWORD *)(a1 + 2096), v3, v2 - 9, v4, v2 - 9);
  sub_1804932F0(*(_QWORD *)(a1 + 2088), v5, v6, v7, v6);
  return sub_1804932F0(*(_QWORD *)(a1 + 2120), v8, v9, v10, v9);
}
