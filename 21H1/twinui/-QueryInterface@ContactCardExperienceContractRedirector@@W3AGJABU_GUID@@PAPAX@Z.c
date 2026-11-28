/*
 * XREFs of ?QueryInterface@ContactCardExperienceContractRedirector@@W3AGJABU_GUID@@PAPAX@Z @ 0x10158D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ContactCardExperienceContractRedirector::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return ContactCardExperienceContractRedirector::QueryInterface(
           (ContactCardExperienceContractRedirector *)(a1 - 4),
           a2,
           a3);
}
