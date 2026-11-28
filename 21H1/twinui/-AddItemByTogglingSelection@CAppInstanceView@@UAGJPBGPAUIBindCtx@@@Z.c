/*
 * XREFs of ?AddItemByTogglingSelection@CAppInstanceView@@UAGJPBGPAUIBindCtx@@@Z @ 0x10308F80
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsVisible@CAppInstanceView@@AAE_NXZ @ 0x10311355 (-_IsVisible@CAppInstanceView@@AAE_NXZ.c)
 *     ?_OnItemActivated@CAppInstanceView@@AAEJPBGPAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x1031173C (-_OnItemActivated@CAppInstanceView@@AAEJPBGPAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 */

int __stdcall CAppInstanceView::AddItemByTogglingSelection(
        CAppInstanceView *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3)
{
  if ( CAppInstanceView::_IsVisible((CAppInstanceView *)((char *)this - 40)) )
    return CAppInstanceView::_OnItemActivated((char *)this - 40, a2, a3, 1);
  else
    return -2147024891;
}
