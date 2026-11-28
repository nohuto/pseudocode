/*
 * XREFs of ?QueryInterface@CHomeGroupUserFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x69C62E40
 * Callers:
 *     ?QueryInterface@CHomeGroupUserFolder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3040 (-QueryInterface@CHomeGroupUserFolder@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B3050 (-QueryInterface@CHomeGroupUserFolder@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B3060 (-QueryInterface@CHomeGroupUserFolder@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699B3070 (-QueryInterface@CHomeGroupUserFolder@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699B3080 (-QueryInterface@CHomeGroupUserFolder@@WCI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B3090 (-QueryInterface@CHomeGroupUserFolder@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CHomeGroupUserFolder::QueryInterface(CHomeGroupUserFolder *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CHomeGroupUserFolder::QueryInterface'::`2'::qit, riid, ppv);
}
