/*
 * XREFs of ?_GetRowElement@CSharePointView@@AAEJJPAPAUIHTMLElement@@@Z @ 0x69C1DFE5
 * Callers:
 *     ?_CacheItemIDFromSelection@CSharePointView@@AAEJXZ @ 0x69C1D8FE (-_CacheItemIDFromSelection@CSharePointView@@AAEJXZ.c)
 *     ?_SelectRow@CSharePointView@@AAEXJH@Z @ 0x69C1ED86 (-_SelectRow@CSharePointView@@AAEXJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetListViewCollection@CSharePointView@@AAEJPAPAUIHTMLElementCollection@@@Z @ 0x69C1DDD4 (-_GetListViewCollection@CSharePointView@@AAEJPAPAUIHTMLElementCollection@@@Z.c)
 */

int __thiscall CSharePointView::_GetRowElement(struct _GUID *this, int a2, struct IHTMLElement **a3)
{
  int ListViewCollection; // edi
  struct IHTMLElementCollection *v5; // [esp+30h] [ebp-Ch] BYREF
  void *v6; // [esp+34h] [ebp-8h] BYREF

  *a3 = 0;
  ListViewCollection = CSharePointView::_GetListViewCollection(this, &v5);
  if ( ListViewCollection >= 0 )
  {
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IHTMLElementCollection *, VARIANT, VARIANT, IDispatch **), struct IHTMLElementCollection *, int, _DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, void **))v5->lpVtbl->item)(
           v5->lpVtbl->item,
           v5,
           3,
           0,
           a2,
           0,
           0,
           0,
           0,
           0,
           &v6) >= 0
      && v6 )
    {
      ListViewCollection = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IHTMLElement **))v6)(
                             **(_DWORD **)v6,
                             v6,
                             &_GUID_3050f1ff_98b5_11cf_bb82_00aa00bdce0b,
                             a3);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
    else
    {
      ListViewCollection = -2147467259;
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IHTMLElementCollection *), struct IHTMLElementCollection *))v5->lpVtbl->Release)(
      v5->lpVtbl->Release,
      v5);
  }
  return ListViewCollection;
}
