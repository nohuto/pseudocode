/*
 * XREFs of ?QueryInterface@CDragDropHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180272720
 * Callers:
 *     ?QueryInterface@CDragDropHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180153570 (-QueryInterface@CDragDropHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDragDropHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180153580 (-QueryInterface@CDragDropHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDragDropHelper::QueryInterface(CDragDropHelper *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805CF620, a2, a3);
}
