/*
 * XREFs of ?GetRuntimeClassName@CContactManagerBroker@@WM@AGJPAPAUHSTRING__@@@Z @ 0x10158AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CContactManagerBroker::GetRuntimeClassName(int a1, HSTRING *a2)
{
  return ContactCardExperienceContractRedirector::GetRuntimeClassName(
           (ContactCardExperienceContractRedirector *)(a1 - 12),
           a2);
}
