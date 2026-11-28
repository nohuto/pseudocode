/*
 * XREFs of ?GetCachedBitmap@CAnimatedWallpaperWindow@@UAGPAUHBITMAP__@@HH@Z @ 0x69C90370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HBITMAP __stdcall CAnimatedWallpaperWindow::GetCachedBitmap(CAnimatedWallpaperWindow *this, int a2, int a3)
{
  int v3; // edx

  v3 = 0;
  if ( *((_DWORD *)this + 26) == a2 && *((_DWORD *)this + 27) == a3 )
    return (HBITMAP)*((_DWORD *)this + 25);
  return (HBITMAP)v3;
}
