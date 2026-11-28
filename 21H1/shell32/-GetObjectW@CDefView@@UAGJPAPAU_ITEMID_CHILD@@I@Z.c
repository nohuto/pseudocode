/*
 * XREFs of ?GetObjectW@CDefView@@UAGJPAPAU_ITEMID_CHILD@@I@Z @ 0x69A3F650
 * Callers:
 *     <none>
 * Callees:
 *     ?Item@CDefView@@UAGJHPAPAU_ITEMID_CHILD@@@Z @ 0x69977A90 (-Item@CDefView@@UAGJHPAPAU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall CDefView::GetObjectW(CDefView *this, struct _ITEMID_CHILD **a2, unsigned int a3)
{
  return CDefView::Item((CDefView *)((char *)this - 8), a3, a2);
}
