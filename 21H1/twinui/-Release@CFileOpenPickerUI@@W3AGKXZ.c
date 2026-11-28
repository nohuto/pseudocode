/*
 * XREFs of ?Release@CFileOpenPickerUI@@W3AGKXZ @ 0x1015F620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFileOpenPickerUI::Release(int a1)
{
  return CFileSavePickerUI::Release((CFileSavePickerUI *)(a1 - 4));
}
