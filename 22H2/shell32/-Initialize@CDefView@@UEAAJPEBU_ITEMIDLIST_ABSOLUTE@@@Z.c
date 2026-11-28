/*
 * XREFs of ?Initialize@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18020C410
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 */

__int64 __fastcall CDefView::Initialize(LPCITEMIDLIST *this, const ITEMIDLIST *a2)
{
  return !ILIsEqual(a2, this[67]) ? 0x80004005 : 0;
}
