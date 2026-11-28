/*
 * XREFs of sub_180324148 @ 0x180324148
 * Callers:
 *     sub_18032D710 @ 0x18032D710 (sub_18032D710.c)
 *     sub_1803395F0 @ 0x1803395F0 (sub_1803395F0.c)
 * Callees:
 *     <none>
 */

DirectUI::BaseScrollViewer **__fastcall sub_180324148(DirectUI::BaseScrollViewer **a1, DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax

  *a1 = a2;
  v4 = StrToID(L"VerticalScrollBar");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  LayoutPos = DirectUI::Element::GetLayoutPos(Descendent);
  DirectUI::BaseScrollViewer::SetYBarVisibility(*a1, (LayoutPos != -3) + 1);
  return a1;
}
