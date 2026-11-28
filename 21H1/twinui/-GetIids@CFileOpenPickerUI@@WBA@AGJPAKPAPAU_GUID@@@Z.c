/*
 * XREFs of ?GetIids@CFileOpenPickerUI@@WBA@AGJPAKPAPAU_GUID@@@Z @ 0x1015EDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileOpenPickerUI::GetIids(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>>::GetIids(
           a1 - 16,
           a2,
           a3);
}
