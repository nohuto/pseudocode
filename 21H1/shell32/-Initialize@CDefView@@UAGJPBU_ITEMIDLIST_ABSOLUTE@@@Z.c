/*
 * XREFs of ?Initialize@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A41040
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 */

int __stdcall CDefView::Initialize(LPCITEMIDLIST *this, LPCITEMIDLIST pidl1)
{
  return ILIsEqual(pidl1, this[77]) ? 0 : -2147467259;
}
