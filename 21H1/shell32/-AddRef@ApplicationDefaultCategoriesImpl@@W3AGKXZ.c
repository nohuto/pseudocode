/*
 * XREFs of ?AddRef@ApplicationDefaultCategoriesImpl@@W3AGKXZ @ 0x699AC3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall ApplicationDefaultCategoriesImpl::AddRef(int a1)
{
  return CApplicationUsageProvider::AddRef((CApplicationUsageProvider *)(a1 - 4));
}
