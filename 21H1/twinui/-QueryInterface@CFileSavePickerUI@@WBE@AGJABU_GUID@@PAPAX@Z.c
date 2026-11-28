/*
 * XREFs of ?QueryInterface@CFileSavePickerUI@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x1015F360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileSavePickerUI::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>::QueryInterface(
           a1 - 20,
           a2,
           a3);
}
