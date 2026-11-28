/*
 * XREFs of ?QueryService@CContextMenuOnContextMenuArray@@UAGJABU_GUID@@0PAPAX@Z @ 0x69CB6E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CContextMenuOnContextMenuArray::QueryService(
        IUnknown **this,
        GUID *guidService,
        IID *riid,
        void **ppvOut)
{
  HRESULT result; // eax

  result = -2147467263;
  *ppvOut = 0;
  if ( this[1] )
    return IUnknown_QueryService(this[8], guidService, riid, ppvOut);
  return result;
}
