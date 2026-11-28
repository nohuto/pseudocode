/*
 * XREFs of ?BeginFade@CAnimatedWallpaperWindow@@UAGJEEK@Z @ 0x69C90250
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CWallpaperWindow@@UAGKXZ @ 0x69C905B0 (-Release@CWallpaperWindow@@UAGKXZ.c)
 *     ?Start@CAnimationTimeline@@QAEJPAUHWND__@@IJJKKUIMMERSIVE_COLOR_PREFERENCE@@1J@Z @ 0x69C905E6 (-Start@CAnimationTimeline@@QAEJPAUHWND__@@IJJKKUIMMERSIVE_COLOR_PREFERENCE@@1J@Z.c)
 */

int __thiscall CAnimatedWallpaperWindow::BeginFade(
        void *ecx0,
        CAnimatedWallpaperWindow *this,
        unsigned __int8 a3,
        unsigned __int8 a4,
        unsigned int a5)
{
  int v5; // edi
  int v7; // [esp-8h] [ebp-10h]
  int v8; // [esp-4h] [ebp-Ch]

  _InterlockedIncrement((volatile signed __int32 *)this - 3);
  v8 = *((_DWORD *)this + 23);
  v7 = *((_DWORD *)this + 22);
  *((_BYTE *)this + 68) = 1;
  v5 = CAnimationTimeline::Start(
         (char *)this + 4,
         *((_DWORD *)this - 6),
         ecx0,
         a3,
         a4,
         *((_DWORD *)this + 19),
         *((_DWORD *)this + 18),
         a5,
         *((_DWORD *)this + 20),
         *((_DWORD *)this + 21),
         v7,
         v8);
  if ( v5 < 0 )
  {
    *((_BYTE *)this + 68) = 0;
    CWallpaperWindow::Release((CAnimatedWallpaperWindow *)((char *)this - 28));
  }
  return v5;
}
