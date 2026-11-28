/*
 * XREFs of ?QueryInterface@CAppControlsModule@@UAGJABU_GUID@@PAPAX@Z @ 0x698C96F0
 * Callers:
 *     ?QueryInterface@CAppControlsModule@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B1A90 (-QueryInterface@CAppControlsModule@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAppControlsModule@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B1AA0 (-QueryInterface@CAppControlsModule@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAppControlsModule@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B1AB0 (-QueryInterface@CAppControlsModule@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAppControlsModule@@WJE@AGJABU_GUID@@PAPAX@Z @ 0x699B1AC0 (-QueryInterface@CAppControlsModule@@WJE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAppControlsModule@@WJI@AGJABU_GUID@@PAPAX@Z @ 0x699B1AD0 (-QueryInterface@CAppControlsModule@@WJI@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAppControlsModule::QueryInterface(CAppControlsModule *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_69803100, riid, ppv);
  if ( result < 0 )
    return CCommandModule::QueryInterface(this, riid, ppv);
  return result;
}
