/*
 * XREFs of sub_180380E28 @ 0x180380E28
 * Callers:
 *     sub_1800ED8CC @ 0x1800ED8CC (sub_1800ED8CC.c)
 *     sub_180381314 @ 0x180381314 (sub_180381314.c)
 * Callees:
 *     sub_18037FED4 @ 0x18037FED4 (sub_18037FED4.c)
 *     sub_180380DB8 @ 0x180380DB8 (sub_180380DB8.c)
 */

DirectUI::Element *__fastcall sub_180380E28(DirectUI::Element *a1, bool a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *result; // rax

  v4 = StrToID(L"ActionButton");
  Descendent = DirectUI::Element::FindDescendent(a1, v4);
  v6 = (DirectUI::Element *)sub_18037FED4((__int64)Descendent);
  if ( v6 )
    sub_180380DB8(v6, a2);
  v7 = StrToID(L"SplitMenuButton");
  v8 = DirectUI::Element::FindDescendent(a1, v7);
  result = (DirectUI::Element *)sub_18037FED4((__int64)v8);
  if ( result )
    return (DirectUI::Element *)sub_180380DB8(result, a2);
  return result;
}
