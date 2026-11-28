/*
 * XREFs of CoTaskMemAlloc @ 0x180115931
 * Callers:
 *     sub_18014DB5C @ 0x18014DB5C (sub_18014DB5C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPVOID __stdcall CoTaskMemAlloc(SIZE_T cb)
{
  return __imp_CoTaskMemAlloc(cb);
}
