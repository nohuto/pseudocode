/*
 * XREFs of ?QueryInterface@CCurrentLocationRequest@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015F8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCurrentLocationRequest::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CCurrentLocationRequest::QueryInterface((CCurrentLocationRequest *)(a1 - 4), a2, a3);
}
