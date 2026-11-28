/*
 * XREFs of sub_180485950 @ 0x180485950
 * Callers:
 *     sub_1804852EC @ 0x1804852EC (sub_1804852EC.c)
 * Callees:
 *     sub_18011EF58 @ 0x18011EF58 (sub_18011EF58.c)
 *     sub_180323694 @ 0x180323694 (sub_180323694.c)
 */

// Hidden C++ exception states: #wind=1
DirectUI::Element *__fastcall sub_180485950(DirectUI::Element *a1)
{
  char v2; // al
  __int64 v3; // rdx

  DirectUI::Element::Element(a1);
  v2 = sub_18011EF58();
  sub_180323694((_DWORD *)a1 + 50, v3, v2 == 0 ? 2 : 0);
  *(_QWORD *)a1 = &off_1805EC590;
  return a1;
}
