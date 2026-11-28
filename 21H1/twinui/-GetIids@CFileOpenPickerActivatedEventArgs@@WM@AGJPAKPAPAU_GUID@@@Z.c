/*
 * XREFs of ?GetIids@CFileOpenPickerActivatedEventArgs@@WM@AGJPAKPAPAU_GUID@@@Z @ 0x1015ED80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileOpenPickerActivatedEventArgs::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CFileOpenPickerActivatedEventArgs::GetIids((CFileOpenPickerActivatedEventArgs *)(a1 - 12), a2, a3);
}
