/*
 * XREFs of ?QueryInterface@CAutomationCM@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AEA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAutomationCM::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAutomationCM::QueryInterface((CAutomationCM *)(a1 - 4), a2, a3);
}
