/*
 * XREFs of ?QueryInterface@CApplicationUsage@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B0D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CApplicationUsage::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CApplicationUsage::QueryInterface((CApplicationUsage *)(a1 - 4), a2, a3);
}
