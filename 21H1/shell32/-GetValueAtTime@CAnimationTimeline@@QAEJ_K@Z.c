/*
 * XREFs of ?GetValueAtTime@CAnimationTimeline@@QAEJ_K@Z @ 0x69C904BA
 * Callers:
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z @ 0x69C90DE0 (-v_WndProc@CAnimatedWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?ULongLongToLong@@YGJ_KPAJ@Z @ 0x69C906CF (-ULongLongToLong@@YGJ_KPAJ@Z.c)
 */

int __thiscall CAnimationTimeline::GetValueAtTime(CAnimationTimeline *this, unsigned __int64 a2)
{
  int v3; // esi
  int v5; // [esp+8h] [ebp-4h] BYREF

  v3 = *((_DWORD *)this + 5);
  if ( ULongLongToLong(a2 - *((_QWORD *)this + 1), &v5) >= 0
    && v3 >= *((_DWORD *)this + 4) + v5 * (v3 - *((_DWORD *)this + 4)) / *((_DWORD *)this + 12) )
  {
    return *((_DWORD *)this + 4) + v5 * (v3 - *((_DWORD *)this + 4)) / *((_DWORD *)this + 12);
  }
  return v3;
}
