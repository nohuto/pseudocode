/*
 * XREFs of ?DUI_SetElementSharedIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@@Z @ 0x698AE15E
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelItem@@PAVCControlPanelTaskEnum@@PAW4TASKMATCH@@PAPAVCControlPanelLink@@@Z @ 0x698AC044 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelItem@@PAVCControlPa.c)
 *     ?Dispatch@CControlPanelIconWorkItem@@UAGJXZ @ 0x69BF02C0 (-Dispatch@CControlPanelIconWorkItem@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall DUI_SetElementSharedIcon(DirectUI::Element *a1, HICON a2)
{
  struct DirectUI::Value *Graphic; // eax
  DirectUI::Value *v4; // edi
  int v5; // esi

  Graphic = DirectUI::Value::CreateGraphic(a2, 0, 0, 1);
  v4 = Graphic;
  if ( !Graphic )
    return -2147024882;
  v5 = DirectUI::Element::SetValue(
         a1,
         (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
         1,
         Graphic);
  DirectUI::Value::Release(v4);
  return v5;
}
