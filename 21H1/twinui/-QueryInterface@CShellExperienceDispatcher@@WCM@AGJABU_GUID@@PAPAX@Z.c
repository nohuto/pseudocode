/*
 * XREFs of ?QueryInterface@CShellExperienceDispatcher@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x10154270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __userpurge CShellExperienceDispatcher::QueryInterface@<eax>(
        const struct _GUID *a1@<ebx>,
        int a2,
        const struct _GUID *a3,
        void **a4)
{
  return CShellExperienceDispatcher::QueryInterface(a1, (CShellExperienceDispatcher *)(a2 - 44), a3, a4);
}
