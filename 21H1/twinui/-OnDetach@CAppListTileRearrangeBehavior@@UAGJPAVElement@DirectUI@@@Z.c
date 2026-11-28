/*
 * XREFs of ?OnDetach@CAppListTileRearrangeBehavior@@UAGJPAVElement@DirectUI@@@Z @ 0x102B78C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppListTileRearrangeBehavior::OnDetach(DirectUI::Element **this, struct DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // eax

  DisplayNode = DirectUI::Element::GetDisplayNode(this[7]);
  SetGadgetStyle(DisplayNode, 0, 0x2000);
  this[7] = 0;
  return 0;
}
