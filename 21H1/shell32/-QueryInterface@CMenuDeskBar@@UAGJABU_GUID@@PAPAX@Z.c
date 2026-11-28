/*
 * XREFs of ?QueryInterface@CMenuDeskBar@@UAGJABU_GUID@@PAPAX@Z @ 0x69CD1990
 * Callers:
 *     ?QueryInterface@CMenuDeskBar@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4C10 (-QueryInterface@CMenuDeskBar@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B4C20 (-QueryInterface@CMenuDeskBar@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B4C30 (-QueryInterface@CMenuDeskBar@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WEM@AGJABU_GUID@@PAPAX@Z @ 0x699B4C40 (-QueryInterface@CMenuDeskBar@@WEM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WFA@AGJABU_GUID@@PAPAX@Z @ 0x699B4C50 (-QueryInterface@CMenuDeskBar@@WFA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WFE@AGJABU_GUID@@PAPAX@Z @ 0x699B4C60 (-QueryInterface@CMenuDeskBar@@WFE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WFI@AGJABU_GUID@@PAPAX@Z @ 0x699B4C70 (-QueryInterface@CMenuDeskBar@@WFI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B4C80 (-QueryInterface@CMenuDeskBar@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@UAGJABU_GUID@@PAPAX@Z @ 0x69CE9740 (-QueryInterface@CTrackPopupBar@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CMenuDeskBar::QueryInterface(CMenuDeskBar *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_6982CC90, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_6981EA50, riid, ppv);
  return result;
}
