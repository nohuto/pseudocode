/*
 * XREFs of ?QueryInterface@CApplicationUsageProvider@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B0D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CApplicationUsageProvider::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CApplicationUsageProvider::QueryInterface((CApplicationUsageProvider *)(a1 - 4), a2, a3);
}
