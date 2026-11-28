/*
 * XREFs of ?QueryInterface@CAutomationCM@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AEA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAutomationCM::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAutomationCM::QueryInterface((CAutomationCM *)(a1 - 16), a2, a3);
}
