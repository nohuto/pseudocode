/*
 * XREFs of ?DUI_SetElementIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@W4ImageRtlMode@@@Z @ 0x698C52A1
 * Callers:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AAEXXZ @ 0x698BA32F (-_UpdatePreviewButton@CCommandModuleInner@@AAEXXZ.c)
 *     ?DUI_SetDescendentElementIcon@@YGJPAVElement@DirectUI@@PBGPAUHICON__@@W4ImageRtlMode@@@Z @ 0x698C52F1 (-DUI_SetDescendentElementIcon@@YGJPAVElement@DirectUI@@PBGPAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     ?UpdateIcon@CSplitButton@@AAEXH@Z @ 0x698C681D (-UpdateIcon@CSplitButton@@AAEXH@Z.c)
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z @ 0x698DAC71 (-UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AAEXPAVCControlPanelNavLinks@@@Z @ 0x69B36091 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AAEXPAVCControlPanelNavLinks@@@Z.c)
 *     ?_SetIcon@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInfo@@PAUIPropertyDescription@@@Z @ 0x69BF7847 (-_SetIcon@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInf.c)
 * Callees:
 *     <none>
 */

int __fastcall DUI_SetElementIcon(DirectUI::Element *a1, HICON a2, int a3)
{
  struct DirectUI::Value *Graphic; // eax
  DirectUI::Value *v6; // edi
  int v7; // esi

  Graphic = DirectUI::Value::CreateGraphic(a2, a3 == 1, 0, 0);
  v6 = Graphic;
  if ( Graphic )
  {
    v7 = DirectUI::Element::SetValue(
           a1,
           (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
           1,
           Graphic);
    DirectUI::Value::Release(v6);
  }
  else
  {
    DestroyIcon(a2);
    return -2147024882;
  }
  return v7;
}
