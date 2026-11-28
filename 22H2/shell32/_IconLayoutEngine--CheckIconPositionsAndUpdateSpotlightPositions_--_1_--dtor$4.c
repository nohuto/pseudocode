/*
 * XREFs of _IconLayoutEngine::CheckIconPositionsAndUpdateSpotlightPositions_::_1_::dtor$4 @ 0x18015010B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IconLayoutEngine::CheckIconPositionsAndUpdateSpotlightPositions_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  return wistd::unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 96);
}
