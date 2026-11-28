/*
 * XREFs of ?DUI_SetGadgetZOrder@@YGXPAVElement@DirectUI@@I@Z @ 0x103E1E38
 * Callers:
 *     ?_SetElementLayered@CAppListTileRearrangeBehavior@@AAEXPAVElement@DirectUI@@_N@Z @ 0x102B7E2A (-_SetElementLayered@CAppListTileRearrangeBehavior@@AAEXPAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

void __fastcall DUI_SetGadgetZOrder(DirectUI::Element *a1, int a2)
{
  size_t v4; // [esp-4h] [ebp-84h]
  _DWORD v5[29]; // [esp+8h] [ebp-78h] BYREF

  LODWORD(v4) = 116;
  memset(v5, 0, v4);
  v5[0] = DirectUI::Element::GetDisplayNode(a1);
  v5[3] = 10;
  v5[7] = a2;
  SetTransitionVisualProperties(0, 1, v5);
}
