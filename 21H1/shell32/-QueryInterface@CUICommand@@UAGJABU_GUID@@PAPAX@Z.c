/*
 * XREFs of ?QueryInterface@CUICommand@@UAGJABU_GUID@@PAPAX@Z @ 0x698F0CD0
 * Callers:
 *     ?QueryInterface@CUICommand@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AA450 (-QueryInterface@CUICommand@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CUICommand@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AA460 (-QueryInterface@CUICommand@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CUICommand@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AA470 (-QueryInterface@CUICommand@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CUICommand::QueryInterface(CUICommand *this, IID *riid, void **ppv)
{
  return QISearch((char *)this - 4, &stru_69809870, riid, ppv);
}
