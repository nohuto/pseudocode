/*
 * XREFs of ?QueryInterface@CEnumExplorerCommandOverIContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18033EB90
 * Callers:
 *     ?QueryInterface@CEnumExplorerCommandOverIContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801566B0 (-QueryInterface@CEnumExplorerCommandOverIContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEnumExplorerCommandOverIContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801566C0 (-QueryInterface@CEnumExplorerCommandOverIContextMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumExplorerCommandOverIContextMenu::QueryInterface(
        CEnumExplorerCommandOverIContextMenu *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805F7FF0, a2, a3);
}
