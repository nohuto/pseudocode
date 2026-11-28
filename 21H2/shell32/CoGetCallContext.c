/*
 * XREFs of CoGetCallContext @ 0x180116BE7
 * Callers:
 *     sub_18057988C @ 0x18057988C (sub_18057988C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoGetCallContext(const IID *const riid, void **ppInterface)
{
  return __imp_CoGetCallContext(riid, ppInterface);
}
