/*
 * XREFs of ?QueryInterface@CCDBurnFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x69B5EB70
 * Callers:
 *     ?QueryInterface@CCDBurnFolder@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AE130 (-QueryInterface@CCDBurnFolder@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AE140 (-QueryInterface@CCDBurnFolder@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AE150 (-QueryInterface@CCDBurnFolder@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AE160 (-QueryInterface@CCDBurnFolder@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AE170 (-QueryInterface@CCDBurnFolder@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699AE180 (-QueryInterface@CCDBurnFolder@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AE190 (-QueryInterface@CCDBurnFolder@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699AE1A0 (-QueryInterface@CCDBurnFolder@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WGE@AGJABU_GUID@@PAPAX@Z @ 0x699AE1B0 (-QueryInterface@CCDBurnFolder@@WGE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WGI@AGJABU_GUID@@PAPAX@Z @ 0x699AE1C0 (-QueryInterface@CCDBurnFolder@@WGI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WGM@AGJABU_GUID@@PAPAX@Z @ 0x699AE1D0 (-QueryInterface@CCDBurnFolder@@WGM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AE1E0 (-QueryInterface@CCDBurnFolder@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@CCDBurnFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B5E2A0 (-CreateViewObject@CCDBurnFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     _CCDBurnFolder_CreateInstance@12 @ 0x69B5F440 (_CCDBurnFolder_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCDBurnFolder::QueryInterface(CCDBurnFolder *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_69827F50, riid, ppv);
  if ( result == -2147467262 )
    return CMergedFolder::QueryInterface(this, riid, ppv);
  return result;
}
