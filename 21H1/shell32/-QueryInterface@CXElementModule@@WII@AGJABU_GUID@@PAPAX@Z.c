/*
 * XREFs of ?QueryInterface@CXElementModule@@WII@AGJABU_GUID@@PAPAX@Z @ 0x699B1940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CXElementModule::QueryInterface(int a1, IID *a2, void **a3)
{
  return CXElementModule::QueryInterface((CXElementModule *)(a1 - 136), a2, a3);
}
