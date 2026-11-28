/*
 * XREFs of ?QueryInterface@COpenCmdPromptAsAdmin@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x699ADEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COpenCmdPromptAsAdmin::QueryInterface(int a1, IID *a2, void **a3)
{
  return COpenCmdPromptAsAdmin::QueryInterface((COpenCmdPromptAsAdmin *)(a1 - 60), a2, a3);
}
