/*
 * XREFs of ?QueryInterface@CMyDocsFolder@@W3AGJABU_GUID@@PAPAX@Z @ 0x699ADD60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMyDocsFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CMyDocsFolder::QueryInterface((CMyDocsFolder *)(a1 - 4), a2, a3);
}
