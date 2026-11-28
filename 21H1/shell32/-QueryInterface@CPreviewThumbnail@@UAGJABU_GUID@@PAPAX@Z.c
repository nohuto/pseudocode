/*
 * XREFs of ?QueryInterface@CPreviewThumbnail@@UAGJABU_GUID@@PAPAX@Z @ 0x698C96B0
 * Callers:
 *     ?QueryInterface@CReadingPaneModule@@WIE@AGJABU_GUID@@PAPAX@Z @ 0x699B16D0 (-QueryInterface@CReadingPaneModule@@WIE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CReadingPaneModule@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B16E0 (-QueryInterface@CReadingPaneModule@@WII@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CReadingPaneModule@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699B16F0 (-QueryInterface@CReadingPaneModule@@WJA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CReadingPaneModule@@WJE@AGJABU_GUID@@PAPAX@Z @ 0x699B1700 (-QueryInterface@CReadingPaneModule@@WJE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPreviewThumbnail::QueryInterface(CPreviewThumbnail *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_698030D0, riid, ppv);
  if ( result < 0 )
    return CCommandModule::QueryInterface(this, riid, ppv);
  return result;
}
