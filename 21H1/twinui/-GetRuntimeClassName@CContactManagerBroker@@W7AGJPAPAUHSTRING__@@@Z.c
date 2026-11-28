/*
 * XREFs of ?GetRuntimeClassName@CContactManagerBroker@@W7AGJPAPAUHSTRING__@@@Z @ 0x10158AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContactManagerBroker::GetRuntimeClassName(int a1, HSTRING *a2)
{
  return ContactCardExperienceContractRedirector::GetRuntimeClassName(
           (ContactCardExperienceContractRedirector *)(a1 - 8),
           a2);
}
