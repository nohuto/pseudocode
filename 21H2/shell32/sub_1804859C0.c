/*
 * XREFs of sub_1804859C0 @ 0x1804859C0
 * Callers:
 *     sub_180485380 @ 0x180485380 (sub_180485380.c)
 * Callees:
 *     sub_18011EF58 @ 0x18011EF58 (sub_18011EF58.c)
 *     sub_180323694 @ 0x180323694 (sub_180323694.c)
 */

// Hidden C++ exception states: #wind=1
DirectUI::AccessibleButton *__fastcall sub_1804859C0(DirectUI::AccessibleButton *a1)
{
  char v2; // al
  __int64 v3; // rdx

  DirectUI::AccessibleButton::AccessibleButton(a1);
  v2 = sub_18011EF58();
  sub_180323694((_DWORD *)a1 + 54, v3, v2 == 0 ? 2 : 0);
  *(_QWORD *)a1 = &off_1805EC418;
  return a1;
}
