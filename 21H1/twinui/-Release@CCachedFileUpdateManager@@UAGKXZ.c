/*
 * XREFs of ?Release@CCachedFileUpdateManager@@UAGKXZ @ 0x1032CAA0
 * Callers:
 *     ?Release@CCachedFileUpdateManager@@W3AGKXZ @ 0x101600C0 (-Release@CCachedFileUpdateManager@@W3AGKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@W7AGKXZ @ 0x101600D0 (-Release@CCachedFileUpdateManager@@W7AGKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WLI@AGKXZ @ 0x101600E0 (-Release@CCachedFileUpdateManager@@WLI@AGKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WLM@AGKXZ @ 0x101600F0 (-Release@CCachedFileUpdateManager@@WLM@AGKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WM@AGKXZ @ 0x10160100 (-Release@CCachedFileUpdateManager@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CCachedFileUpdateManager::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::Release(this);
}
