/*
 * XREFs of ?QueryInterface@CDynamicStorage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180158000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDynamicStorage::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDynamicStorage::QueryInterface((CDynamicStorage *)(a1 - 16), a2, a3);
}
