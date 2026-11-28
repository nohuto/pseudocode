/*
 * XREFs of ?QueryInterface@CACLMRU@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180158850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLMRU::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CACLMRU::QueryInterface((CACLMRU *)(a1 - 8), a2, a3);
}
