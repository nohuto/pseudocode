/*
 * XREFs of ?QueryInterface@CContextMenuOnContextMenuArray@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180535720
 * Callers:
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D150 (-QueryInterface@CContextMenuOnContextMenuArray@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D160 (-QueryInterface@CContextMenuOnContextMenuArray@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D170 (-QueryInterface@CContextMenuOnContextMenuArray@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D180 (-QueryInterface@CContextMenuOnContextMenuArray@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CContextMenuOnContextMenuArray@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015D190 (-QueryInterface@CContextMenuOnContextMenuArray@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContextMenuOnContextMenuArray::QueryInterface(
        CContextMenuOnContextMenuArray *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805FD340, a2, a3);
}
