/*
 * XREFs of ?AddRef@CApplicationUsageProvider@@W7AGKXZ @ 0x699AC400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CApplicationUsageProvider::AddRef(int a1)
{
  return CApplicationUsageProvider::AddRef((CApplicationUsageProvider *)(a1 - 8));
}
