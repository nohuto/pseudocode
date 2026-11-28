/*
 * XREFs of ?QueryInterface@CSaveControlsModule@@UAGJABU_GUID@@PAPAX@Z @ 0x698C93D0
 * Callers:
 *     ?QueryInterface@CSaveControlsModule@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B1B60 (-QueryInterface@CSaveControlsModule@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B1B70 (-QueryInterface@CSaveControlsModule@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B1B80 (-QueryInterface@CSaveControlsModule@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WJE@AGJABU_GUID@@PAPAX@Z @ 0x699B1B90 (-QueryInterface@CSaveControlsModule@@WJE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@WJI@AGJABU_GUID@@PAPAX@Z @ 0x699B1BA0 (-QueryInterface@CSaveControlsModule@@WJI@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSaveControlsModule::QueryInterface(CSaveControlsModule *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_69802FF0, riid, ppv);
  if ( result < 0 )
    return CCommandModule::QueryInterface(this, riid, ppv);
  return result;
}
