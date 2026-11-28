/*
 * XREFs of ?QueryInterface@CCommandModule@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699A88F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommandModule::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCommandModule::QueryInterface((CCommandModule *)(a1 - 136), a2, a3);
}
