/*
 * XREFs of ?Stop@CAnimationTimeline@@QAEJXZ @ 0x69C90693
 * Callers:
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z @ 0x69C90DE0 (-v_WndProc@CAnimatedWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CAnimationTimeline::Stop(CAnimationTimeline *this)
{
  signed int v2; // esi
  signed int LastError; // eax
  UINT_PTR v5; // [esp-4h] [ebp-Ch]

  v2 = 0;
  if ( *(_DWORD *)this )
  {
    LODWORD(v5) = *(_DWORD *)this;
    if ( KillTimer(*((HWND *)this + 14), v5) )
    {
      *(_DWORD *)this = 0;
      *((_DWORD *)this + 14) = 0;
    }
    else
    {
      LastError = GetLastError();
      v2 = LastError;
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
    }
  }
  return v2;
}
