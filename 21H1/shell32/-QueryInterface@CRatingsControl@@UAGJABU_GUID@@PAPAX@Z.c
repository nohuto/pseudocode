/*
 * XREFs of ?QueryInterface@CRatingsControl@@UAGJABU_GUID@@PAPAX@Z @ 0x69BBA1E0
 * Callers:
 *     ?QueryInterface@CRatingsControl@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AFD00 (-QueryInterface@CRatingsControl@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AFD10 (-QueryInterface@CRatingsControl@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AFD20 (-QueryInterface@CRatingsControl@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AFD30 (-QueryInterface@CRatingsControl@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699AFD40 (-QueryInterface@CRatingsControl@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRatingsControl@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AFD50 (-QueryInterface@CRatingsControl@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     _CRatingsControl_CreateInstance@12 @ 0x69BBB770 (_CRatingsControl_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

int __stdcall CRatingsControl::QueryInterface(CRatingsControl *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_69828548, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_6981E7F8, riid, ppv);
  return result;
}
