/*
 * XREFs of ?OnAttach@CAppListTileRearrangeBehavior@@UAGJPAVElement@DirectUI@@@Z @ 0x102B7880
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAttach@CRearrangeBehavior@@UAGJPAVElement@DirectUI@@@Z @ 0x102AFBB0 (-OnAttach@CRearrangeBehavior@@UAGJPAVElement@DirectUI@@@Z.c)
 */

int __stdcall CAppListTileRearrangeBehavior::OnAttach(DirectUI::Element **this, struct DirectUI::Element *a2)
{
  int v2; // esi
  struct HGADGET__ *DisplayNode; // eax

  v2 = CRearrangeBehavior::OnAttach((CRearrangeBehavior *)this, a2);
  if ( v2 >= 0 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(this[7]);
    SetGadgetStyle(DisplayNode, 0x2000, 0x2000);
  }
  return v2;
}
