/*
 * XREFs of ?QueryInterface@CEnumUICommand@@UAGJABU_GUID@@PAPAX@Z @ 0x69A8E010
 * Callers:
 *     ?QueryInterface@CEnumUICommand@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AA430 (-QueryInterface@CEnumUICommand@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumUICommand::QueryInterface(CEnumUICommand *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981CF40, riid, ppv);
}
