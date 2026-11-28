/*
 * XREFs of ?_NavigateTextFilter@CDefView@@AAEJXZ @ 0x69A4F0BA
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x69A4E98C (-_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     _FindIDListbyFilterFlags@16 @ 0x698CB4A2 (_FindIDListbyFilterFlags@16.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?_NavigateTextFilterWorker@CDefView@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69A4F120 (-_NavigateTextFilterWorker@CDefView@@AAEJPAU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     _ModifyOrRemoveItemFilterByIndex@16 @ 0x69CB520C (_ModifyOrRemoveItemFilterByIndex@16.c)
 */

int __usercall CDefView::_NavigateTextFilter@<eax>(CDefView *this@<ecx>, int a2@<esi>)
{
  int v3; // ecx
  int v4; // eax
  int v5; // esi
  int v7; // [esp+8h] [ebp-8h] BYREF
  LPVOID pv; // [esp+Ch] [ebp-4h] BYREF

  if ( FindIDListbyFilterFlags(*((IUnknown **)this + 103), &v7, 0) < 0 )
    v4 = SHILClone(&pv, *((unsigned __int16 **)this + 102), a2);
  else
    v4 = ModifyOrRemoveItemFilterByIndex(v3, &pv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = CDefView::_NavigateTextFilterWorker((LPCITEMIDLIST)this, (struct _ITEMIDLIST_ABSOLUTE *)pv, 0);
    CoTaskMemFree(pv);
  }
  return v5;
}
