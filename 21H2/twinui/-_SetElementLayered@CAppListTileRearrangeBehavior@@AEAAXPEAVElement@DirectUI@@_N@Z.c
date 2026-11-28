/*
 * XREFs of ?_SetElementLayered@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x18029B30C
 * Callers:
 *     ?_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18029AFF8 (-_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18029B210 (-_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x18041488C (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::_SetElementLayered(
        CAppListTileRearrangeBehavior *this,
        struct DirectUI::Element *a2,
        char a3)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v5; // rax
  struct HGADGET__ *v6; // rax
  struct HGADGET__ *v7; // rax

  if ( a3 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(a2);
    AddLayeredRef(DisplayNode);
    DUI_SetGadgetZOrder(a2, 7u);
    v5 = DirectUI::Element::GetDisplayNode(a2);
    SetGadgetFlags(v5, 32LL, 32LL);
  }
  else
  {
    v6 = DirectUI::Element::GetDisplayNode(a2);
    SetGadgetFlags(v6, 0LL, 32LL);
    DUI_SetGadgetZOrder(a2, 1u);
    v7 = DirectUI::Element::GetDisplayNode(a2);
    ReleaseLayeredRef(v7);
  }
}
