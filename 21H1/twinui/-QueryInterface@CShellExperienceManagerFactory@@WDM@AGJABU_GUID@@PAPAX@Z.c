/*
 * XREFs of ?QueryInterface@CShellExperienceManagerFactory@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x1015AF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellExperienceManagerFactory::QueryInterface(int a1, struct _GUID *a2, void **a3)
{
  return CShellExperienceManagerFactory::QueryInterface((CShellExperienceManagerFactory *)(a1 - 60), a2, a3);
}
