/*
 * XREFs of ?QueryInterface@CCurrentLocationRequest@@W7AGJABU_GUID@@PAPAX@Z @ 0x1015F8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCurrentLocationRequest::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CCurrentLocationRequest::QueryInterface((CCurrentLocationRequest *)(a1 - 8), a2, a3);
}
