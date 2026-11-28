/*
 * XREFs of sub_180253F10 @ 0x180253F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005CB70 @ 0x18005CB70 (sub_18005CB70.c)
 *     sub_1800C4E80 @ 0x1800C4E80 (sub_1800C4E80.c)
 */

__int64 __fastcall sub_180253F10(__int64 a1, const void *a2)
{
  *(_DWORD *)(a1 + 1284) |= 0x120u;
  sub_1800C4E80(*(_QWORD *)(a1 + 144));
  sub_18005CB70(*(_QWORD *)(a1 + 144), 0x7FFFFFFF, a2);
  return 0LL;
}
