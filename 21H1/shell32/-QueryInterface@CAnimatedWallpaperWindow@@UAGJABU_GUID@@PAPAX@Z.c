/*
 * XREFs of ?QueryInterface@CAnimatedWallpaperWindow@@UAGJABU_GUID@@PAPAX@Z @ 0x69C90530
 * Callers:
 *     ?QueryInterface@CAnimatedWallpaperWindow@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B3B80 (-QueryInterface@CAnimatedWallpaperWindow@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?s_CreateInstance@CAnimatedWallpaperWindow@@SGJPAUHWND__@@KKPAUHMENU__@@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PAPAUIAnimatedWallpaper@@@Z @ 0x69C90AAC (-s_CreateInstance@CAnimatedWallpaperWindow@@SGJPAUHWND__@@KKPAUHMENU__@@PAUIZOrderManager@@PAUIA.c)
 * Callees:
 *     <none>
 */

int __stdcall CAnimatedWallpaperWindow::QueryInterface(CAnimatedWallpaperWindow *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch((char *)this - 8, &`CWallpaperWindow::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch((char *)this - 8, &`CAnimatedWallpaperWindow::QueryInterface'::`5'::qit, riid, ppv);
  return result;
}
