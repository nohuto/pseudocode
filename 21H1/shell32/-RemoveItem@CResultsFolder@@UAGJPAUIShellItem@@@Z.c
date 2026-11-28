/*
 * XREFs of ?RemoveItem@CResultsFolder@@UAGJPAUIShellItem@@@Z @ 0x69BB3E40
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?RemoveIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB3D00 (-RemoveIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __stdcall CResultsFolder::RemoveItem(CResultsFolder *this, IUnknown *punk)
{
  HRESULT v2; // esi
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-8h] BYREF

  v2 = SHGetIDListFromObject(punk, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = CResultsFolder::RemoveIDList(this, ppidl);
    CoTaskMemFree(ppidl);
  }
  return v2;
}
