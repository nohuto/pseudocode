/*
 * XREFs of ?QueryInterface@CISFMenuCallback@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B5100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CISFMenuCallback::QueryInterface(int a1, IID *a2, void **a3)
{
  return CISFMenuCallback::QueryInterface((CISFMenuCallback *)(a1 - 4), a2, a3);
}
