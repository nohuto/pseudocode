/*
 * XREFs of ?QueryInterface@CEditElement@@UAGJABU_GUID@@PAPAX@Z @ 0x69BF3F60
 * Callers:
 *     ?QueryInterface@CEditElement@@WNE@AGJABU_GUID@@PAPAX@Z @ 0x699B19A0 (-QueryInterface@CEditElement@@WNE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CEditElement@@WNI@AGJABU_GUID@@PAPAX@Z @ 0x699B19B0 (-QueryInterface@CEditElement@@WNI@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEditElement::QueryInterface(CEditElement *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69829DA8, riid, ppv);
}
