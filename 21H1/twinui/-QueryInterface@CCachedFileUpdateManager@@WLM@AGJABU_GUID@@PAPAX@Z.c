/*
 * XREFs of ?QueryInterface@CCachedFileUpdateManager@@WLM@AGJABU_GUID@@PAPAX@Z @ 0x1015FF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCachedFileUpdateManager::QueryInterface(int a1, int a2, int a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::QueryInterface(
           a1 - 188,
           a2,
           a3);
}
