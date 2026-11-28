/*
 * XREFs of _CoCreateFreeThreadedMarshaler@8 @ 0x6997D237
 * Callers:
 *     ?get_marshaler@marshaler@?1??make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PAPAX@Z@CG?AU?$com_ptr@UIMarshal@impl@winrt@@@4@XZ @ 0x69984F38 (-get_marshaler@marshaler@-1--make_marshaler@impl@winrt@@YGHPAUtype@-$abi@UIUnknown@Foundation@Wi.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoCreateFreeThreadedMarshaler(LPUNKNOWN punkOuter, LPUNKNOWN *ppunkMarshal)
{
  return __imp__CoCreateFreeThreadedMarshaler@8(punkOuter, ppunkMarshal);
}
