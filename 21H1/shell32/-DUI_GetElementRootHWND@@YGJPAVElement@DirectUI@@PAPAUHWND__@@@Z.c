/*
 * XREFs of ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A
 * Callers:
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AAEXXZ @ 0x698B4825 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AAEXXZ.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AAEXXZ @ 0x698BA32F (-_UpdatePreviewButton@CCommandModuleInner@@AAEXXZ.c)
 *     ?_Render@CDUISizerElement@@AAEJXZ @ 0x698BBFAD (-_Render@CDUISizerElement@@AAEJXZ.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AAEJPAH@Z @ 0x698BC1F0 (-_GetLogicalContainerSize@CDUISizerElement@@AAEJPAH@Z.c)
 *     ?_AddDrawControl@CDisplayElement@@IAEJPAUIPropertyDescription@@ABU_GUID@@@Z @ 0x698BE786 (-_AddDrawControl@CDisplayElement@@IAEJPAUIPropertyDescription@@ABU_GUID@@@Z.c)
 *     ?UpdateIcon@CSplitButton@@AAEXH@Z @ 0x698C681D (-UpdateIcon@CSplitButton@@AAEXH@Z.c)
 *     ?_UpdateIcon@ViewControl@@AAEJXZ @ 0x698E14B0 (-_UpdateIcon@ViewControl@@AAEJXZ.c)
 *     ?_DoAction@CSplitButton@@AAEXH@Z @ 0x69B61843 (-_DoAction@CSplitButton@@AAEXH@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AAEJPAVElement@DirectUI@@@Z @ 0x69B61D00 (-_ShowOverflowMenu@CCommandModuleInner@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?_ShowViewSlider@ViewControl@@AAEJPAVElement@DirectUI@@@Z @ 0x69BAF80E (-_ShowViewSlider@ViewControl@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IAEJXZ @ 0x69BEC770 (-_PersistCore@CPreviewMetadataInner@@IAEJXZ.c)
 *     ?_BeginDrag@CControlPanelLink@@AAEJXZ @ 0x69BF009B (-_BeginDrag@CControlPanelLink@@AAEJXZ.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AAEXPAUtagPOINT@@@Z @ 0x69BF12B7 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AAEXPAUtagPOINT@@@Z.c)
 *     ?_DoPopupMenu@CInfoBar@@AAEJXZ @ 0x69BF2C9A (-_DoPopupMenu@CInfoBar@@AAEJXZ.c)
 *     ?_LaunchContextMenu@CPreviewBackground@@AAEXPBUMouseEvent@DirectUI@@@Z @ 0x69BF32E6 (-_LaunchContextMenu@CPreviewBackground@@AAEXPBUMouseEvent@DirectUI@@@Z.c)
 *     ?_RemoveProperties@CPreviewBackground@@AAEXXZ @ 0x69BF34BB (-_RemoveProperties@CPreviewBackground@@AAEXXZ.c)
 *     ?GetHotZone@CDisplayElement@@QAEXHPAUtagRECT@@@Z @ 0x69BF3567 (-GetHotZone@CDisplayElement@@QAEXHPAUtagRECT@@@Z.c)
 *     ?_DoWizard@COtherUsersBarrierPage@@AAEXXZ @ 0x69BFBF75 (-_DoWizard@COtherUsersBarrierPage@@AAEXXZ.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YGJPAVElement@DirectUI@@PBUtagPOINT@@PAU3@@Z @ 0x69CB28A9 (-DUI_GetMouseEventAbsolutePos@@YGJPAVElement@DirectUI@@PBUtagPOINT@@PAU3@@Z.c)
 *     ?OnInput@CDUISizerElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69CF1180 (-OnInput@CDUISizerElement@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_GetElementRootHWNDElement@@YGJPAVElement@DirectUI@@PAPAVHWNDElement@2@@Z @ 0x698BE96D (-DUI_GetElementRootHWNDElement@@YGJPAVElement@DirectUI@@PAPAVHWNDElement@2@@Z.c)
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
