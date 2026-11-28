/*
 * XREFs of ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x10154310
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
           (CShellExperienceViewStateChangedEventArgs *)(a2 - 24),
           a3,
           a4);
}
