/*
 * XREFs of ?Release@CFileSavePickerUI@@UAGKXZ @ 0x1030EA70
 * Callers:
 *     ?Release@CFileOpenPickerUI@@W3AGKXZ @ 0x1015F620 (-Release@CFileOpenPickerUI@@W3AGKXZ.c)
 *     ?Release@CFileSavePickerUI@@WBA@AGKXZ @ 0x1015F630 (-Release@CFileSavePickerUI@@WBA@AGKXZ.c)
 *     ?Release@CFileSavePickerUI@@WBE@AGKXZ @ 0x1015F640 (-Release@CFileSavePickerUI@@WBE@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFileSavePickerUI::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>::Release(this);
}
