/*
 * XREFs of ?QueryInterface@CUpdateFilesResult@@W7AGJABU_GUID@@PAPAX@Z @ 0x1015FF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CUpdateFilesResult::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CUpdateFilesResult::QueryInterface((CUpdateFilesResult *)(a1 - 8), a2, a3);
}
