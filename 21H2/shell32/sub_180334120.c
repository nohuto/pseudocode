/*
 * XREFs of sub_180334120 @ 0x180334120
 * Callers:
 *     sub_1803261B0 @ 0x1803261B0 (sub_1803261B0.c)
 *     sub_18032CA68 @ 0x18032CA68 (sub_18032CA68.c)
 *     sub_18032D4C8 @ 0x18032D4C8 (sub_18032D4C8.c)
 *     sub_18033B87C @ 0x18033B87C (sub_18033B87C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180334120(__int64 a1)
{
  char v2; // bl
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v4; // rax

  v2 = 0;
  if ( IsWindowVisible(*(HWND *)(a1 + 24)) )
  {
    Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 8));
    v4 = DirectUI::Element::GetParent(Parent);
    return DirectUI::Element::GetLayoutPos(v4) != -3;
  }
  return v2;
}
