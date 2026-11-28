/*
 * XREFs of ?EqualsViewIDList@CAppInstanceView@@UAGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1030A7D0
 * Callers:
 *     ?NavigateToIDList@CAppInstanceView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1030D950 (-NavigateToIDList@CAppInstanceView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

BOOL __stdcall CAppInstanceView::EqualsViewIDList(CAppInstanceView *this, LPCITEMIDLIST pidl1)
{
  BOOL v2; // esi
  LPITEMIDLIST v3; // ecx
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-10h] BYREF
  int v6; // [esp+1Ch] [ebp-4h]

  ppidl = 0;
  v6 = 0;
  v2 = !*((_BYTE *)this + 100)
    && SHGetIDListFromObject(*((IUnknown **)this + 30), &ppidl) >= 0
    && ILIsEqual(pidl1, ppidl);
  v6 = -1;
  v3 = ppidl;
  ppidl = 0;
  CoTaskMemFree(v3);
  return v2;
}
