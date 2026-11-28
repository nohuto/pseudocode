/*
 * XREFs of ?QueryInterface@CFolderThumbnail@@UAGJABU_GUID@@PAPAX@Z @ 0x69C44900
 * Callers:
 *     ?QueryInterface@CFolderThumbnail@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2680 (-QueryInterface@CFolderThumbnail@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B2690 (-QueryInterface@CFolderThumbnail@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B26A0 (-QueryInterface@CFolderThumbnail@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699B26B0 (-QueryInterface@CFolderThumbnail@@WCI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x699B26C0 (-QueryInterface@CFolderThumbnail@@WCM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WDA@AGJABU_GUID@@PAPAX@Z @ 0x699B26D0 (-QueryInterface@CFolderThumbnail@@WDA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WDE@AGJABU_GUID@@PAPAX@Z @ 0x699B26E0 (-QueryInterface@CFolderThumbnail@@WDE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WDI@AGJABU_GUID@@PAPAX@Z @ 0x699B26F0 (-QueryInterface@CFolderThumbnail@@WDI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B2700 (-QueryInterface@CFolderThumbnail@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     _CFolderExtractImage_Create@16 @ 0x69C45F73 (_CFolderExtractImage_Create@16.c)
 * Callees:
 *     <none>
 */

int __stdcall CFolderThumbnail::QueryInterface(CFolderThumbnail *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_6982A208, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CRunnableTask::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
