/*
 * XREFs of ?CompareElements@@YGHPAVElement@DirectUI@@0J@Z @ 0x69BBF3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall CompareElements(DirectUI::Element *p1, DirectUI::Element *p2, LPARAM lParam)
{
  LONG cx; // esi

  cx = DirectUI::Element::GetDesiredSize(p1)->cx;
  return cx - DirectUI::Element::GetDesiredSize(p2)->cx;
}
