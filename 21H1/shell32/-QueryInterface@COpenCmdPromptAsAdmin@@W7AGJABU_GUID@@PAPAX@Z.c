/*
 * XREFs of ?QueryInterface@COpenCmdPromptAsAdmin@@W7AGJABU_GUID@@PAPAX@Z @ 0x699ADED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COpenCmdPromptAsAdmin::QueryInterface(int a1, IID *a2, void **a3)
{
  return COpenCmdPromptAsAdmin::QueryInterface((COpenCmdPromptAsAdmin *)(a1 - 8), a2, a3);
}
