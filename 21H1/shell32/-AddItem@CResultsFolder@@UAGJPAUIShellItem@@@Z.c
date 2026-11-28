/*
 * XREFs of ?AddItem@CResultsFolder@@UAGJPAUIShellItem@@@Z @ 0x69BB20B0
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AddIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69BB1F00 (-AddIDList@CResultsFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU_ITEMID_CHILD@@@Z.c)
 */

HRESULT __stdcall CResultsFolder::AddItem(CResultsFolder *this, IUnknown *punk)
{
  HRESULT v2; // esi
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-8h] BYREF

  v2 = SHGetIDListFromObject(punk, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = CResultsFolder::AddIDList(this, ppidl, 0);
    CoTaskMemFree(ppidl);
  }
  return v2;
}
