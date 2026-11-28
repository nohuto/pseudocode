/*
 * XREFs of ?QueryInterface@COtherUsersFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x698F0050
 * Callers:
 *     ?QueryInterface@COtherUsersFolder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AE650 (-QueryInterface@COtherUsersFolder@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AE660 (-QueryInterface@COtherUsersFolder@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AE670 (-QueryInterface@COtherUsersFolder@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AE680 (-QueryInterface@COtherUsersFolder@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699AE690 (-QueryInterface@COtherUsersFolder@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AE6A0 (-QueryInterface@COtherUsersFolder@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699AE6B0 (-QueryInterface@COtherUsersFolder@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699AE6C0 (-QueryInterface@COtherUsersFolder@@WCI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WDI@AGJABU_GUID@@PAPAX@Z @ 0x699AE6D0 (-QueryInterface@COtherUsersFolder@@WDI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AE6E0 (-QueryInterface@COtherUsersFolder@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall COtherUsersFolder::QueryInterface(COtherUsersFolder *this, IID *riid, void **ppv)
{
  return QISearch(this, &`COtherUsersFolder::QueryInterface'::`2'::qit, riid, ppv);
}
