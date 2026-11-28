/*
 * XREFs of ?Refresh@CDefView@@UAGJXZ @ 0x69A43F30
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x6996547A (-_RefreshView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z.c)
 */

int __stdcall CDefView::Refresh(CDefView *this)
{
  return CDefView::_RefreshView((int)this, 72);
}
