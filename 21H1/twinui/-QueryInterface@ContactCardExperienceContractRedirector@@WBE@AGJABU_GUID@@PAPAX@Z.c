/*
 * XREFs of ?QueryInterface@ContactCardExperienceContractRedirector@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x10158D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ContactCardExperienceContractRedirector::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return ContactCardExperienceContractRedirector::QueryInterface(
           (ContactCardExperienceContractRedirector *)(a1 - 20),
           a2,
           a3);
}
