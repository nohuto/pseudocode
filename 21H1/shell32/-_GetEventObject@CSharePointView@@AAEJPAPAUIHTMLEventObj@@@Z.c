/*
 * XREFs of ?_GetEventObject@CSharePointView@@AAEJPAPAUIHTMLEventObj@@@Z @ 0x69C1DD33
 * Callers:
 *     ?_OnClickEvent@CSharePointView@@AAEJHPAUtagVARIANT@@@Z @ 0x69C1E4A3 (-_OnClickEvent@CSharePointView@@AAEJHPAUtagVARIANT@@@Z.c)
 *     ?_OnKeyEvent@CSharePointView@@AAEJPAUtagVARIANT@@@Z @ 0x69C1E66C (-_OnKeyEvent@CSharePointView@@AAEJPAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDocument@CSharePointView@@AAEJABU_GUID@@PAPAX@Z @ 0x69C1DCA7 (-_GetDocument@CSharePointView@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __userpurge CSharePointView::_GetEventObject@<eax>(
        struct _GUID *this@<ecx>,
        int a2@<esi>,
        struct IHTMLEventObj **a3)
{
  int Document; // edi
  void *v5; // [esp+8h] [ebp-Ch] BYREF
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  *a3 = 0;
  Document = CSharePointView::_GetDocument((CSharePointView *)this, this, &v5);
  if ( Document >= 0 )
  {
    Document = (*(int (__thiscall **)(_DWORD, void *, void **, int))(*(_DWORD *)v5 + 432))(
                 *(_DWORD *)(*(_DWORD *)v5 + 432),
                 v5,
                 &v6,
                 a2);
    if ( Document >= 0 && v6 )
    {
      Document = (*(int (__thiscall **)(_DWORD, void *, struct IHTMLEventObj **))(*(_DWORD *)v6 + 212))(
                   *(_DWORD *)(*(_DWORD *)v6 + 212),
                   v6,
                   a3);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return Document;
}
