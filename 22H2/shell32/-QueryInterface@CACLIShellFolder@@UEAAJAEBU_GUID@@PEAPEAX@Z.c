/*
 * XREFs of ?QueryInterface@CACLIShellFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180106690
 * Callers:
 *     ?QueryInterface@CACLIShellFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180156EA0 (-QueryInterface@CACLIShellFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180156EB0 (-QueryInterface@CACLIShellFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180156EC0 (-QueryInterface@CACLIShellFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180156ED0 (-QueryInterface@CACLIShellFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180156EE0 (-QueryInterface@CACLIShellFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180156EF0 (-QueryInterface@CACLIShellFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLIShellFolder::QueryInterface(CACLIShellFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805C5450, a2, a3);
}
