/*
 * XREFs of ?GetIids@CFileOpenPickerActivatedEventArgs@@W3AGJPAKPAPAU_GUID@@@Z @ 0x1015ED30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileOpenPickerActivatedEventArgs::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CFileOpenPickerActivatedEventArgs::GetIids((CFileOpenPickerActivatedEventArgs *)(a1 - 4), a2, a3);
}
