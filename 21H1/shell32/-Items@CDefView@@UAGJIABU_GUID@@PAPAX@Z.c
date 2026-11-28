/*
 * XREFs of ?Items@CDefView@@UAGJIABU_GUID@@PAPAX@Z @ 0x698B3F20
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x69927689 (-_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CDefView::Items(CDefView *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  return CDefView::_GetItems((CDefView *)((char *)this - 4), a2, 0, a3, a4);
}
