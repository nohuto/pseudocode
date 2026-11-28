/*
 * XREFs of ?Release@CFileSavePickerUIInternal@@W7AGKXZ @ 0x1015F660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFileSavePickerUIInternal::Release(int a1)
{
  return CFileOpenPickerUIInternal::Release((CFileOpenPickerUIInternal *)(a1 - 8));
}
