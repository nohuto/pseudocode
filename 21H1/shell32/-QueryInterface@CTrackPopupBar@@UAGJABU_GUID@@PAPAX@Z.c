/*
 * XREFs of ?QueryInterface@CTrackPopupBar@@UAGJABU_GUID@@PAPAX@Z @ 0x69CE9740
 * Callers:
 *     ?QueryInterface@CTrackPopupBar@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B54F0 (-QueryInterface@CTrackPopupBar@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B5500 (-QueryInterface@CTrackPopupBar@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B5510 (-QueryInterface@CTrackPopupBar@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WEM@AGJABU_GUID@@PAPAX@Z @ 0x699B5520 (-QueryInterface@CTrackPopupBar@@WEM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WFA@AGJABU_GUID@@PAPAX@Z @ 0x699B5530 (-QueryInterface@CTrackPopupBar@@WFA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WFE@AGJABU_GUID@@PAPAX@Z @ 0x699B5540 (-QueryInterface@CTrackPopupBar@@WFE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WFI@AGJABU_GUID@@PAPAX@Z @ 0x699B5550 (-QueryInterface@CTrackPopupBar@@WFI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B5560 (-QueryInterface@CTrackPopupBar@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?v_CreateTrackPopup@CMenuStaticToolbar@@MAEJHABU_GUID@@PAPAX@Z @ 0x69CE7A60 (-v_CreateTrackPopup@CMenuStaticToolbar@@MAEJHABU_GUID@@PAPAX@Z.c)
 *     ?QueryService@CTrackPopupBar@@UAGJABU_GUID@@0PAPAX@Z @ 0x69CE9770 (-QueryService@CTrackPopupBar@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTrackPopupBar::QueryInterface(CTrackPopupBar *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_6982CD70, riid, ppv);
  if ( result < 0 )
    return CMenuDeskBar::QueryInterface(this, riid, ppv);
  return result;
}
