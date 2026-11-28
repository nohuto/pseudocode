/*
 * XREFs of ?QueryInterface@CFileUpdateRequest@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015FA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileUpdateRequest::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CFileUpdateRequest::QueryInterface((CFileUpdateRequest *)(a1 - 4), a2, a3);
}
