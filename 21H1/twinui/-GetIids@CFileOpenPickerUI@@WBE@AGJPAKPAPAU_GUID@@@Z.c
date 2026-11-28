/*
 * XREFs of ?GetIids@CFileOpenPickerUI@@WBE@AGJPAKPAPAU_GUID@@@Z @ 0x1015EE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileOpenPickerUI::GetIids(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>>::GetIids(
           a1 - 20,
           a2,
           a3);
}
