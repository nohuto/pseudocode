/*
 * XREFs of ?OnRequestReposition@CMultiComplete@@UAGJPBUtagRECT@@@Z @ 0x69C3D7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RepositionPopup@CMultiComplete@@AAEJPBUtagRECT@@@Z @ 0x69C3E8FE (-_RepositionPopup@CMultiComplete@@AAEJPBUtagRECT@@@Z.c)
 */

int __stdcall CMultiComplete::OnRequestReposition(CMultiComplete *this, const struct tagRECT *a2)
{
  return CMultiComplete::_RepositionPopup((CMultiComplete *)((char *)this - 4), a2);
}
