/*
 * XREFs of ?QueryInterface@CDynamicStorage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803CBE00
 * Callers:
 *     ?QueryInterface@CDynamicStorage@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157FF0 (-QueryInterface@CDynamicStorage@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDynamicStorage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180158000 (-QueryInterface@CDynamicStorage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDynamicStorage::QueryInterface(CDynamicStorage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805D0D20, a2, a3);
}
