/*
 * XREFs of ?OnCreated@CMultiComplete@@UAGJXZ @ 0x69C3D640
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddResultsToPopup@CMultiComplete@@AAEJXZ @ 0x69C3DF0C (-_AddResultsToPopup@CMultiComplete@@AAEJXZ.c)
 */

int __stdcall CMultiComplete::OnCreated(CMultiComplete *this)
{
  return CMultiComplete::_AddResultsToPopup((CMultiComplete *)((char *)this - 4));
}
