/*
 * XREFs of ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x103CCB51
 * Callers:
 *     ?_ShowMenu@CExtensionListContextMenuBehavior@@AAEJPAUIPopupMenu@Popups@UI@Windows@@ABUtagRECT@@@Z @ 0x101BCE1D (-_ShowMenu@CExtensionListContextMenuBehavior@@AAEJPAUIPopupMenu@Popups@UI@Windows@@ABUtagRECT@@@.c)
 *     ?StartRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x102AFF00 (-StartRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ?_InitializeManipulationManager@CCrossSlideGestureProvider@@AAEJXZ @ 0x102B6A14 (-_InitializeManipulationManager@CCrossSlideGestureProvider@@AAEJXZ.c)
 *     ?_OnMouseDown@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z @ 0x102B8A10 (-_OnMouseDown@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDrag@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z @ 0x102B8AC0 (-_OnMouseDrag@CMouseGestureProvider@@EAEJPAUMouseEvent@DirectUI@@@Z.c)
 *     ?RefreshShowKeyFocusState@AccountsSettingsUI@@QAEXXZ @ 0x1035E325 (-RefreshShowKeyFocusState@AccountsSettingsUI@@QAEXXZ.c)
 *     ?_RefreshShowKeyFocusState@AccountActionsUI@@AAEX_N@Z @ 0x10363E7C (-_RefreshShowKeyFocusState@AccountActionsUI@@AAEX_N@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AAEXPAVElement@DirectUI@@@Z @ 0x1037FCA8 (-_ShowSelectorFlyout@SharingUI@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YGJPAVElement@DirectUI@@PBUtagPOINT@@PAU3@@Z @ 0x103CCC57 (-DUI_GetMouseEventAbsolutePos@@YGJPAVElement@DirectUI@@PBUtagPOINT@@PAU3@@Z.c)
 *     ?_LaunchMoSet@DevicesUI@@AAEXXZ @ 0x10403992 (-_LaunchMoSet@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?DUI_GetElementRootHWNDElement@@YGJPAVElement@DirectUI@@PAPAVHWNDElement@2@@Z @ 0x103CCB94 (-DUI_GetElementRootHWNDElement@@YGJPAVElement@DirectUI@@PAPAVHWNDElement@2@@Z.c)
 */

BOOL __fastcall DUI_GetElementRootHWND(int a1, int *a2)
{
  int ElementRootHWNDElement; // ecx
  int v4; // eax
  struct DirectUI::Element *v6; // [esp+0h] [ebp-8h]
  struct DirectUI::HWNDElement **v7; // [esp+4h] [ebp-4h]
  int v8; // [esp+4h] [ebp-4h]

  *a2 = 0;
  ElementRootHWNDElement = DUI_GetElementRootHWNDElement(v6, v7);
  if ( ElementRootHWNDElement >= 0 )
  {
    v4 = (*(int (__thiscall **)(int))(*(_DWORD *)v8 + 180))(v8);
    *a2 = v4;
    return v4 == 0;
  }
  return ElementRootHWNDElement;
}
