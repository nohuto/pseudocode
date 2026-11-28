/*
 * XREFs of sub_1800EE1E8 @ 0x1800EE1E8
 * Callers:
 *     sub_1800EE108 @ 0x1800EE108 (sub_1800EE108.c)
 *     sub_180434EB8 @ 0x180434EB8 (sub_180434EB8.c)
 *     sub_18043AF74 @ 0x18043AF74 (sub_18043AF74.c)
 * Callees:
 *     <none>
 */

DirectUI::ElementWithHWND *__fastcall sub_1800EE1E8(DirectUI::ElementWithHWND *a1)
{
  DirectUI::ElementWithHWND::ElementWithHWND(a1);
  *((_QWORD *)a1 + 39) = 0LL;
  *(_QWORD *)a1 = &off_1805B90D8;
  return a1;
}
