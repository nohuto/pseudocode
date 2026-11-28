/*
 * XREFs of ?OnRequestReposition@CMultiComplete@@UEAAJPEBUtagRECT@@@Z @ 0x18049E2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultiComplete::OnRequestReposition(CMultiComplete *this, const struct tagRECT *a2)
{
  return CMultiComplete::_RepositionPopup((CMultiComplete *)((char *)this - 8), a2);
}
