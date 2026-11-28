/*
 * XREFs of ?QueryInterface@CBurnAudioCDExtension@@UAGJABU_GUID@@PAPAX@Z @ 0x69A2AD30
 * Callers:
 *     ?QueryInterface@CBurnAudioCDExtension@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A8B10 (-QueryInterface@CBurnAudioCDExtension@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBurnAudioCDExtension@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699A8B20 (-QueryInterface@CBurnAudioCDExtension@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBurnAudioCDExtension@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699A8B30 (-QueryInterface@CBurnAudioCDExtension@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBurnAudioCDExtension@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699A8B40 (-QueryInterface@CBurnAudioCDExtension@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBurnAudioCDExtension::QueryInterface(CBurnAudioCDExtension *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981CB68, riid, ppv);
}
