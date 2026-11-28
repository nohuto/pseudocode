/*
 * XREFs of sub_1804878AC @ 0x1804878AC
 * Callers:
 *     sub_180339E38 @ 0x180339E38 (sub_180339E38.c)
 *     sub_1804887AC @ 0x1804887AC (sub_1804887AC.c)
 *     sub_18048FC34 @ 0x18048FC34 (sub_18048FC34.c)
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_18048770C @ 0x18048770C (sub_18048770C.c)
 */

__int64 __fastcall sub_1804878AC(DirectUI::Element *a1, __int64 a2)
{
  const struct DirectUI::PropertyInfo *v4; // rax
  int v5; // ebx
  const struct DirectUI::PropertyInfo *v6; // rax

  v4 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
  v5 = sub_18048770C(a1, v4, a2, 0x80080001);
  if ( v5 >= 0 )
  {
    v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccDescProp();
    sub_18048770C(a1, v6, a2, 0x8004C000);
    sub_1800593E8((_QWORD *)a1 + 27, a2);
  }
  return (unsigned int)v5;
}
