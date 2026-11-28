/*
 * XREFs of sub_18010EDF0 @ 0x18010EDF0
 * Callers:
 *     sub_1800ED8CC @ 0x1800ED8CC (sub_1800ED8CC.c)
 * Callees:
 *     sub_18010EE58 @ 0x18010EE58 (sub_18010EE58.c)
 */

struct DirectUI::Element *__fastcall sub_18010EDF0(DirectUI::Element *a1, char a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *result; // rax
  __int64 v6; // r8

  v4 = StrToID(L"HelpButton");
  result = DirectUI::Element::FindDescendent(a1, v4);
  if ( result )
  {
    LOBYTE(v6) = a2 ^ 1;
    return (struct DirectUI::Element *)sub_18010EE58(result, a2 != 0 ? -3 : 2, v6);
  }
  return result;
}
