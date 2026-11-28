/*
 * XREFs of ?_OnClickEvent@CSharePointView@@AAEJHPAUtagVARIANT@@@Z @ 0x69C1E4A3
 * Callers:
 *     ?Invoke@CSharePointView@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69C1D020 (-Invoke@CSharePointView@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetEventObject@CSharePointView@@AAEJPAPAUIHTMLEventObj@@@Z @ 0x69C1DD33 (-_GetEventObject@CSharePointView@@AAEJPAPAUIHTMLEventObj@@@Z.c)
 *     ?_HeaderClicked@CSharePointView@@AAEHPAUIHTMLElement@@H@Z @ 0x69C1E0C9 (-_HeaderClicked@CSharePointView@@AAEHPAUIHTMLElement@@H@Z.c)
 *     ?_RowClicked@CSharePointView@@AAEHPAUIHTMLElement@@H@Z @ 0x69C1EB76 (-_RowClicked@CSharePointView@@AAEHPAUIHTMLElement@@H@Z.c)
 */

int __userpurge CSharePointView::_OnClickEvent@<eax>(
        struct _GUID *this@<ecx>,
        int a2@<esi>,
        int a3,
        struct tagVARIANT *a4)
{
  int EventObject; // edi
  int v5; // ecx
  int v6; // esi
  struct IHTMLEventObj *v9; // [esp+Ch] [ebp-Ch] BYREF
  struct IHTMLElement *v10; // [esp+10h] [ebp-8h] BYREF

  EventObject = CSharePointView::_GetEventObject(this, a2, &v9);
  if ( EventObject >= 0 && v9 )
  {
    EventObject = ((int (__thiscall *)(HRESULT (__stdcall *)(IHTMLEventObj *, IHTMLElement **), struct IHTMLEventObj *, struct IHTMLElement **, int))v9->lpVtbl->get_srcElement)(
                    v9->lpVtbl->get_srcElement,
                    v9,
                    &v10,
                    a2);
    if ( EventObject >= 0 && v10 )
    {
      v6 = 0;
      if ( CSharePointView::_HeaderClicked((LPVOID *)this, v10, v5)
        || CSharePointView::_RowClicked((CSharePointView *)this, v10, a3) )
      {
        v6 = 1;
      }
      if ( a4 && v6 )
      {
        a4->vt = 11;
        a4->iVal = 0;
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(IHTMLElement *), struct IHTMLElement *))v10->lpVtbl->Release)(
        v10->lpVtbl->Release,
        v10);
    }
    else
    {
      EventObject = -2147418113;
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IHTMLEventObj *), struct IHTMLEventObj *))v9->lpVtbl->Release)(
      v9->lpVtbl->Release,
      v9);
  }
  return EventObject;
}
