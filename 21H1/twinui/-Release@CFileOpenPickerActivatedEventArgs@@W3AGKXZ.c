/*
 * XREFs of ?Release@CFileOpenPickerActivatedEventArgs@@W3AGKXZ @ 0x1015F590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFileOpenPickerActivatedEventArgs::Release(int a1)
{
  return CFileSavePickerActivatedEventArgs::Release((CFileSavePickerActivatedEventArgs *)(a1 - 4));
}
