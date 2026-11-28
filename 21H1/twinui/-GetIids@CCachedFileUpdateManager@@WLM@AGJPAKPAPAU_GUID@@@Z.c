/*
 * XREFs of ?GetIids@CCachedFileUpdateManager@@WLM@AGJPAKPAPAU_GUID@@@Z @ 0x1015FE30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCachedFileUpdateManager::GetIids(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::GetIids(
           a1 - 188,
           a2,
           a3);
}
