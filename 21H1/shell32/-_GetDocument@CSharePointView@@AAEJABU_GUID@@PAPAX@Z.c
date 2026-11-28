/*
 * XREFs of ?_GetDocument@CSharePointView@@AAEJABU_GUID@@PAPAX@Z @ 0x69C1DCA7
 * Callers:
 *     ?_GetEventObject@CSharePointView@@AAEJPAPAUIHTMLEventObj@@@Z @ 0x69C1DD33 (-_GetEventObject@CSharePointView@@AAEJPAPAUIHTMLEventObj@@@Z.c)
 *     ?_GetListViewCollection@CSharePointView@@AAEJPAPAUIHTMLElementCollection@@@Z @ 0x69C1DDD4 (-_GetListViewCollection@CSharePointView@@AAEJPAPAUIHTMLElementCollection@@@Z.c)
 *     ?_OnKeyEvent@CSharePointView@@AAEJPAUtagVARIANT@@@Z @ 0x69C1E66C (-_OnKeyEvent@CSharePointView@@AAEJPAUtagVARIANT@@@Z.c)
 *     ?_SyncDocEvents@CSharePointView@@AAEXH@Z @ 0x69C1EF3D (-_SyncDocEvents@CSharePointView@@AAEXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CSharePointView::_GetDocument(CSharePointView *this, const struct _GUID *a2, void **a3)
{
  int v3; // edi
  int v4; // ecx
  void *v6; // [esp+8h] [ebp-8h] BYREF

  v3 = -2147418113;
  *a3 = 0;
  v4 = *((_DWORD *)this + 441);
  if ( v4 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)v4 + 72))(*(_DWORD *)(*(_DWORD *)v4 + 72), v4, &v6) >= 0
      && v6 )
    {
      v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v6)(
             **(_DWORD **)v6,
             v6,
             &_GUID_332c4425_26cb_11d0_b483_00c04fd90119,
             a3);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
    else
    {
      return -2147467259;
    }
  }
  return v3;
}
