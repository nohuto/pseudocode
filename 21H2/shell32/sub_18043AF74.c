/*
 * XREFs of sub_18043AF74 @ 0x18043AF74
 * Callers:
 *     sub_18043AEE0 @ 0x18043AEE0 (sub_18043AEE0.c)
 * Callees:
 *     sub_1800EE1E8 @ 0x1800EE1E8 (sub_1800EE1E8.c)
 */

__int64 __fastcall sub_18043AF74(__int64 a1)
{
  sub_1800EE1E8((DirectUI::ElementWithHWND *)a1);
  *(_DWORD *)(a1 + 336) = 1;
  *(_QWORD *)a1 = &off_1805E9AF0;
  *(_QWORD *)(a1 + 320) = off_1805E9C80;
  *(_QWORD *)(a1 + 328) = off_1805E9CD8;
  return a1;
}
