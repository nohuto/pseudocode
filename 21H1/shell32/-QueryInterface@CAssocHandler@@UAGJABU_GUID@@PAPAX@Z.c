/*
 * XREFs of ?QueryInterface@CAssocHandler@@UAGJABU_GUID@@PAPAX@Z @ 0x69AB9DE0
 * Callers:
 *     ?QueryInterface@CAssocHandler@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AB6C0 (-QueryInterface@CAssocHandler@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AB6D0 (-QueryInterface@CAssocHandler@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AB6E0 (-QueryInterface@CAssocHandler@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AB6F0 (-QueryInterface@CAssocHandler@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699AB700 (-QueryInterface@CAssocHandler@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AB710 (-QueryInterface@CAssocHandler@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AB720 (-QueryInterface@CAssocHandler@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAssocHandler::QueryInterface(CAssocHandler *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69827310, riid, ppv);
}
