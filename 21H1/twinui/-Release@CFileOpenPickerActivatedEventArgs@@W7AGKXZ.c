/*
 * XREFs of ?Release@CFileOpenPickerActivatedEventArgs@@W7AGKXZ @ 0x1015F5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFileOpenPickerActivatedEventArgs::Release(int a1)
{
  return CFileSavePickerActivatedEventArgs::Release((CFileSavePickerActivatedEventArgs *)(a1 - 8));
}
