/*
 * XREFs of ?QueryInterface@CFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x69CCB940
 * Callers:
 *     ?QueryInterface@CFolder@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4580 (-QueryInterface@CFolder@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B4590 (-QueryInterface@CFolder@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolder@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B45A0 (-QueryInterface@CFolder@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolder@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B45B0 (-QueryInterface@CFolder@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolder@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699B45C0 (-QueryInterface@CFolder@@WCI@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFolder::QueryInterface(CFolder *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E8D8, riid, ppv);
}
