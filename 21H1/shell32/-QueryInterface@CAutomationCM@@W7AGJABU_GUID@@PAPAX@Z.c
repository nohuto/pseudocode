/*
 * XREFs of ?QueryInterface@CAutomationCM@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AEA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAutomationCM::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAutomationCM::QueryInterface((CAutomationCM *)(a1 - 8), a2, a3);
}
