/*
 * XREFs of ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AAEXPAVElement@DirectUI@@@Z @ 0x102B7DA7
 * Callers:
 *     ?CancelRearrange@CAppListTileRearrangeBehavior@@MAEXXZ @ 0x102B7720 (-CancelRearrange@CAppListTileRearrangeBehavior@@MAEXXZ.c)
 *     ?CompleteRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z @ 0x102B7770 (-CompleteRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?_SetElementLayered@CAppListTileRearrangeBehavior@@AAEXPAVElement@DirectUI@@_N@Z @ 0x102B7E2A (-_SetElementLayered@CAppListTileRearrangeBehavior@@AAEXPAVElement@DirectUI@@_N@Z.c)
 */

void __thiscall CAppListTileRearrangeBehavior::_RestoreElementFromPlaceholder(
        DirectUI::Element **this,
        struct DirectUI::Element *a2)
{
  int LayoutPos; // eax
  int v4; // eax
  int v5; // eax
  int Width; // eax
  int Height; // eax

  CAppListTileRearrangeBehavior::_SetElementLayered((CAppListTileRearrangeBehavior *)this, a2, 0);
  LayoutPos = DirectUI::Element::GetLayoutPos(this[28]);
  DirectUI::Element::SetLayoutPos(a2, LayoutPos);
  v4 = DirectUI::Element::GetX(this[28]);
  DirectUI::Element::SetX(a2, v4);
  v5 = DirectUI::Element::GetY(this[28]);
  DirectUI::Element::SetY(a2, v5);
  Width = DirectUI::Element::GetWidth(this[28]);
  DirectUI::Element::SetWidth(a2, Width);
  Height = DirectUI::Element::GetHeight(this[28]);
  DirectUI::Element::SetHeight(a2, Height);
  DirectUI::Element::Destroy(this[28], 0);
  this[28] = 0;
}
