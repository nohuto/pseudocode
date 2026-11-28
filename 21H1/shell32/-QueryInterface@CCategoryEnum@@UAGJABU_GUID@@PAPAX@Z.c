/*
 * XREFs of ?QueryInterface@CCategoryEnum@@UAGJABU_GUID@@PAPAX@Z @ 0x69AC3950
 * Callers:
 *     ?QueryInterface@CCategoryEnum@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AB900 (-QueryInterface@CCategoryEnum@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCategoryEnum@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AB910 (-QueryInterface@CCategoryEnum@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCategoryEnum@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AB920 (-QueryInterface@CCategoryEnum@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCategoryEnum@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AB930 (-QueryInterface@CCategoryEnum@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCategoryEnum::QueryInterface(CCategoryEnum *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D2E8, riid, ppv);
}
