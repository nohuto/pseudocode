/*
 * XREFs of ?QueryInterface@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180051FA0
 * Callers:
 *     ?QueryInterface@CRegistryVerbsContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155F50 (-QueryInterface@CRegistryVerbsContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155F60 (-QueryInterface@CRegistryVerbsContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155F70 (-QueryInterface@CRegistryVerbsContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155F80 (-QueryInterface@CRegistryVerbsContextMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155F90 (-QueryInterface@CRegistryVerbsContextMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155FA0 (-QueryInterface@CRegistryVerbsContextMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155FB0 (-QueryInterface@CRegistryVerbsContextMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180155FC0 (-QueryInterface@CRegistryVerbsContextMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRegistryVerbsContextMenu::QueryInterface(
        CRegistryVerbsContextMenu *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CRegistryVerbsContextMenu::QueryInterface'::`2'::qit, a2, a3);
}
