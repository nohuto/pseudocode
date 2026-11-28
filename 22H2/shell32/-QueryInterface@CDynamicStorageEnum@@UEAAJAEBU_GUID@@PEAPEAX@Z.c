/*
 * XREFs of ?QueryInterface@CDynamicStorageEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803CBE20
 * Callers:
 *     ?QueryInterface@CDynamicStorageEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180158010 (-QueryInterface@CDynamicStorageEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDynamicStorageEnum::QueryInterface(CDynamicStorageEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805D0CF0, a2, a3);
}
