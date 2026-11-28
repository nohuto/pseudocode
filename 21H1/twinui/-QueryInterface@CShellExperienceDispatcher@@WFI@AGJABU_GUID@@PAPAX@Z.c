/*
 * XREFs of ?QueryInterface@CShellExperienceDispatcher@@WFI@AGJABU_GUID@@PAPAX@Z @ 0x101542C0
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
  return CShellExperienceDispatcher::QueryInterface(a1, (CShellExperienceDispatcher *)(a2 - 88), a3, a4);
}
