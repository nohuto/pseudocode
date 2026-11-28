/*
 * XREFs of ?Initialize@CControlPanelIconWorkItem@@QAEJPAUIUnknown@@@Z @ 0x69BF05F1
 * Callers:
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AAEJPAVElement@DirectUI@@PAVCControlPanelItem@@_N@Z @ 0x69BF16A9 (-_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AAEJPAVElement@DirectUI@@PAVCControlPa.c)
 * Callees:
 *     <none>
 */

int __thiscall CControlPanelIconWorkItem::Initialize(void **this, struct IUnknown *punk)
{
  DirectUI::Element *v3; // ecx
  int result; // eax

  IUnknown_QueryService(punk, &IID_ITrackEvents, &_GUID_f002a70d_e74b_4721_9243_5704338cfc2f, this + 15);
  v3 = (DirectUI::Element *)this[11];
  result = 0;
  if ( v3 )
    return DirectUI::Element::AddListener(v3, (struct DirectUI::IElementListener *)(this + 10));
  return result;
}
