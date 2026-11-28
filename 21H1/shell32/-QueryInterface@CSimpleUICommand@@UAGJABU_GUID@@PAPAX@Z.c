/*
 * XREFs of ?QueryInterface@CSimpleUICommand@@UAGJABU_GUID@@PAPAX@Z @ 0x69A8E030
 * Callers:
 *     ?QueryInterface@CSimpleUICommand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA440 (-QueryInterface@CSimpleUICommand@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSimpleUICommand::QueryInterface(CSimpleUICommand *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981CF58, riid, ppv);
}
