/*
 * XREFs of sub_180120680 @ 0x180120680
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DD5F4 @ 0x1801DD5F4 (sub_1801DD5F4.c)
 */

__int64 __fastcall sub_180120680(__int64 a1)
{
  __int64 v2; // rax

  v2 = sub_1801DD5F4();
  return sub_1801DC91C(v2, *(_QWORD *)(a1 + 16), **(_QWORD **)(a1 + 8), **(_QWORD **)(a1 + 16));
}
