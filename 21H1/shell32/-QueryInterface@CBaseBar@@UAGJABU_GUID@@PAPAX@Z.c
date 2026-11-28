/*
 * XREFs of ?QueryInterface@CBaseBar@@UAGJABU_GUID@@PAPAX@Z @ 0x69CDC0E0
 * Callers:
 *     ?QueryInterface@CBaseBar@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B5120 (-QueryInterface@CBaseBar@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBaseBar@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B5130 (-QueryInterface@CBaseBar@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBaseBar@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B5140 (-QueryInterface@CBaseBar@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBaseBar@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B5150 (-QueryInterface@CBaseBar@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBaseBar::QueryInterface(CBaseBar *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981EA50, riid, ppv);
}
