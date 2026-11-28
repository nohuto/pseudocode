/*
 * XREFs of ?QueryInterface@CFolderInfoTip@@UAGJABU_GUID@@PAPAX@Z @ 0x69BA8BA0
 * Callers:
 *     ?QueryInterface@CFolderInfoTip@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AF4C0 (-QueryInterface@CFolderInfoTip@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderInfoTip@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AF4D0 (-QueryInterface@CFolderInfoTip@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderInfoTip@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AF4E0 (-QueryInterface@CFolderInfoTip@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderInfoTip@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AF4F0 (-QueryInterface@CFolderInfoTip@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFolderInfoTip::QueryInterface(CFolderInfoTip *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DCF8, riid, ppv);
}
