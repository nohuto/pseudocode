/*
 * XREFs of ?GetIids@CFileSavePickerUI@@WBA@AGJPAKPAPAU_GUID@@@Z @ 0x1015EE30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileSavePickerUI::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CFileSavePickerUI::GetIids((CFileSavePickerUI *)(a1 - 16), a2, a3);
}
