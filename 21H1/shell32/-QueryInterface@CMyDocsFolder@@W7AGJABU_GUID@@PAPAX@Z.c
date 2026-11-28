/*
 * XREFs of ?QueryInterface@CMyDocsFolder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699ADD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMyDocsFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CMyDocsFolder::QueryInterface((CMyDocsFolder *)(a1 - 8), a2, a3);
}
