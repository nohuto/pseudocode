/*
 * XREFs of ?GetIids@CShellExperienceViewStateChangedEventArgs@@WBI@AGJPAKPAPAU_GUID@@@Z @ 0x10154020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellExperienceViewStateChangedEventArgs::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CShellExperienceViewStateChangedEventArgs::GetIids(
           (CShellExperienceViewStateChangedEventArgs *)(a1 - 24),
           a2,
           a3);
}
