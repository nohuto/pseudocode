/*
 * XREFs of ?QueryInterface@CCommandFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E91F0
 * Callers:
 *     ?QueryInterface@CCommandFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180158E20 (-QueryInterface@CCommandFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180158E30 (-QueryInterface@CCommandFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180158E40 (-QueryInterface@CCommandFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180158E50 (-QueryInterface@CCommandFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommandFolder::QueryInterface(CCommandFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B5330, a2, a3);
}
