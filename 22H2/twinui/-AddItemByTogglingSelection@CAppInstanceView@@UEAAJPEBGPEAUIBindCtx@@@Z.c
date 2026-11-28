/*
 * XREFs of ?AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z @ 0x1802FA740
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsVisible@CAppInstanceView@@AEAA_NXZ @ 0x180305518 (-_IsVisible@CAppInstanceView@@AEAA_NXZ.c)
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x180305AE8 (-_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 */

__int64 __fastcall CAppInstanceView::AddItemByTogglingSelection(
        CAppInstanceView *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3)
{
  char *v3; // rbx

  v3 = (char *)this - 80;
  if ( CAppInstanceView::_IsVisible((CAppInstanceView *)((char *)this - 80)) )
    return CAppInstanceView::_OnItemActivated(v3, a2, a3, 1LL);
  else
    return 2147942405LL;
}
