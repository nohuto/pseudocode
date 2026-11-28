/*
 * XREFs of ?Release@CFileSavePickerUIInternal@@W3AGKXZ @ 0x1015F650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFileSavePickerUIInternal::Release(int a1)
{
  return CFileOpenPickerUIInternal::Release((CFileOpenPickerUIInternal *)(a1 - 4));
}
