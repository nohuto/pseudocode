/*
 * XREFs of ?SetVisibleWithFade@@YGXPAVElement@DirectUI@@_N@Z @ 0x10402C87
 * Callers:
 *     ?SetDescendentLayoutPos@@YGXPAVElement@DirectUI@@PBGH_N@Z @ 0x10402B27 (-SetDescendentLayoutPos@@YGXPAVElement@DirectUI@@PBGH_N@Z.c)
 *     ?s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z @ 0x10404DA0 (-s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IPAK@Z @ 0x1035F978 (-TriggerFade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@IPAK@Z.c)
 */

void __thiscall SetVisibleWithFade(DirectUI::Element *this)
{
  void *v2; // [esp+4h] [ebp-4h] BYREF

  v2 = 0;
  if ( DirectUI::DuiPVLTrigger::TriggerFade(&v2, this, 6u, 0) < 0 )
    DirectUI::Element::SetVisible(this, 1);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v2);
}
