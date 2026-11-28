/*
 * XREFs of ?QueryInterface@CProperTreeModule@@WJA@AGJABU_GUID@@PAPAX@Z @ 0x699A8900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProperTreeModule::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCommandModule::QueryInterface((CCommandModule *)(a1 - 144), a2, a3);
}
