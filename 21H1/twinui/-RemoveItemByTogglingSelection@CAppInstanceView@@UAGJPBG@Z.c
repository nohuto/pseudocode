/*
 * XREFs of ?RemoveItemByTogglingSelection@CAppInstanceView@@UAGJPBG@Z @ 0x1030EBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnItemActivated@CAppInstanceView@@AAEJPBGPAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x1031173C (-_OnItemActivated@CAppInstanceView@@AAEJPBGPAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 */

int __stdcall CAppInstanceView::RemoveItemByTogglingSelection(CAppInstanceView *this, const unsigned __int16 *a2)
{
  return CAppInstanceView::_OnItemActivated((char *)this - 40, a2, 0, 2);
}
