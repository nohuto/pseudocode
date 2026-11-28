/*
 * XREFs of sub_180275EA4 @ 0x180275EA4
 * Callers:
 *     sub_180273350 @ 0x180273350 (sub_180273350.c)
 * Callees:
 *     sub_180004228 @ 0x180004228 (sub_180004228.c)
 *     sub_180273200 @ 0x180273200 (sub_180273200.c)
 *     sub_1802761A4 @ 0x1802761A4 (sub_1802761A4.c)
 *     sub_1802761D8 @ 0x1802761D8 (sub_1802761D8.c)
 *     sub_18027644C @ 0x18027644C (sub_18027644C.c)
 *     sub_18027662C @ 0x18027662C (sub_18027662C.c)
 */

void __fastcall sub_180275EA4(__int64 a1)
{
  unsigned __int16 v2; // ax
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax

  *(_DWORD *)(a1 + 172) = sub_180273200(*(_QWORD *)(a1 + 160));
  v2 = sub_1802761A4();
  *(_DWORD *)(a1 + 188) = sub_180004228(*(_QWORD *)(a1 + 160), v2, 0);
  v3 = sub_18027662C();
  *(_DWORD *)(a1 + 184) = sub_180004228(*(_QWORD *)(a1 + 160), v3, 0);
  v4 = sub_1802761D8();
  *(_DWORD *)(a1 + 200) = sub_180004228(*(_QWORD *)(a1 + 160), v4, 0);
  v5 = sub_18027644C();
  *(_DWORD *)(a1 + 196) = sub_180004228(*(_QWORD *)(a1 + 160), v5, 0);
  sub_180275C10(a1);
}
