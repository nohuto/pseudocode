/*
 * XREFs of ?QueryInterface@CCommandFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x698F8660
 * Callers:
 *     ?QueryInterface@CCommandFolder@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AFED0 (-QueryInterface@CCommandFolder@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCommandFolder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AFEE0 (-QueryInterface@CCommandFolder@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCommandFolder@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AFEF0 (-QueryInterface@CCommandFolder@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCommandFolder@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AFF00 (-QueryInterface@CCommandFolder@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCommandFolder::QueryInterface(CCommandFolder *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6980AA20, riid, ppv);
}
