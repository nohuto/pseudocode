/*
 * XREFs of ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@W3AGJABU_GUID@@PAPAX@Z @ 0x101542F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __userpurge CShellExperienceViewStateChangedEventArgs::QueryInterface@<eax>(
        const struct _GUID *a1@<ebx>,
        int a2,
        const struct _GUID *a3,
        void **a4)
{
  return CShellExperienceViewStateChangedEventArgs::QueryInterface(
           a1,
           (CShellExperienceViewStateChangedEventArgs *)(a2 - 4),
           a3,
           a4);
}
