/*
 * XREFs of ?QueryInterface@CControlPanelCategoryFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x69961680
 * Callers:
 *     ?GetFolder@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x69929270 (-GetFolder@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AE7E0 (-QueryInterface@CControlPanelCategoryFolder@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AE7F0 (-QueryInterface@CControlPanelCategoryFolder@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AE800 (-QueryInterface@CControlPanelCategoryFolder@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AE810 (-QueryInterface@CControlPanelCategoryFolder@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CControlPanelCategoryFolder::QueryInterface(CControlPanelCategoryFolder *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6980B198, riid, ppv);
}
