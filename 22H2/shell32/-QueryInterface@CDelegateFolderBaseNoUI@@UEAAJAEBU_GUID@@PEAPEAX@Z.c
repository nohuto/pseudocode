/*
 * XREFs of ?QueryInterface@CDelegateFolderBaseNoUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18053A920
 * Callers:
 *     ?QueryInterface@CDelegateFolderBaseNoUI@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154060 (-QueryInterface@CDelegateFolderBaseNoUI@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDelegateFolderBaseNoUI@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154070 (-QueryInterface@CDelegateFolderBaseNoUI@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDelegateFolderBaseNoUI@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154080 (-QueryInterface@CDelegateFolderBaseNoUI@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDelegateFolderBaseNoUI::QueryInterface(
        CDelegateFolderBaseNoUI *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805FD660, a2, a3);
}
