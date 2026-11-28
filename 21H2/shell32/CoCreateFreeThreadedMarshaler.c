/*
 * XREFs of CoCreateFreeThreadedMarshaler @ 0x180115EB8
 * Callers:
 *     sub_180204864 @ 0x180204864 (sub_180204864.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoCreateFreeThreadedMarshaler(LPUNKNOWN punkOuter, LPUNKNOWN *ppunkMarshal)
{
  return __imp_CoCreateFreeThreadedMarshaler(punkOuter, ppunkMarshal);
}
