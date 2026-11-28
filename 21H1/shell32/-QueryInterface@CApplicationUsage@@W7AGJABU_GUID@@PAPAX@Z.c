/*
 * XREFs of ?QueryInterface@CApplicationUsage@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B0D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CApplicationUsage::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CApplicationUsage::QueryInterface((CApplicationUsage *)(a1 - 8), a2, a3);
}
