/*
 * XREFs of ?_BrowseToIDList@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69A49892
 * Callers:
 *     ?OnEndLabelEdit@CDefView@@UAGJPAUIItem@@PBGW4RenameOperationStatus@@@Z @ 0x69A430E0 (-OnEndLabelEdit@CDefView@@UAGJPAUIItem@@PBGW4RenameOperationStatus@@@Z.c)
 *     ?StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z @ 0x69A45D20 (-StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z.c)
 *     ?_NavigateTextFilterWorker@CDefView@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69A4F120 (-_NavigateTextFilterWorker@CDefView@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x69A4F199 (-_NavigateToColumnFilter@CDefView@@AAEJABU_tagpropertykey@@PAUIFilterCondition@@W4tagARRANGE_MOD.c)
 *     ?_SearchOnTextFilter@CDefView@@AAEJXZ @ 0x69A5136B (-_SearchOnTextFilter@CDefView@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?NavigateToIDList@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A0F750 (-NavigateToIDList@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __thiscall CDefView::_BrowseToIDList(IUnknown **this, const struct _ITEMIDLIST_ABSOLUTE *a2, unsigned int a3)
{
  const ITEMIDLIST *v3; // edi
  int v5; // edi
  void *ppvOut; // [esp+10h] [ebp-8h] BYREF

  v3 = (const ITEMIDLIST *)a2;
  if ( IUnknown_QueryService(this[19], &IID_IShellBrowser, &_GUID_000214e2_0000_0000_c000_000000000046, &ppvOut) < 0 )
    return CDefView::NavigateToIDList((CDefView *)(this + 6), v3);
  v5 = (*(int (__thiscall **)(_DWORD, void *, const struct _ITEMIDLIST_ABSOLUTE *, unsigned int))(*(_DWORD *)ppvOut + 44))(
         *(_DWORD *)(*(_DWORD *)ppvOut + 44),
         ppvOut,
         a2,
         a3 | 1);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  if ( v5 < 0 )
  {
    v3 = (const ITEMIDLIST *)a2;
    return CDefView::NavigateToIDList((CDefView *)(this + 6), v3);
  }
  return v5;
}
