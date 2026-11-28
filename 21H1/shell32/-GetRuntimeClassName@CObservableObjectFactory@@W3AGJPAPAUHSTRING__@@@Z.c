/*
 * XREFs of ?GetRuntimeClassName@CObservableObjectFactory@@W3AGJPAPAUHSTRING__@@@Z @ 0x699AC430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableObjectFactory::GetRuntimeClassName(int a1, HSTRING *a2)
{
  return CApplicationUsageProvider::GetRuntimeClassName((CApplicationUsageProvider *)(a1 - 4), a2);
}
