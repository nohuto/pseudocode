/*
 * XREFs of ?HasCompleted@CAnimationTimeline@@QAE_N_K@Z @ 0x69C90500
 * Callers:
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z @ 0x69C90DE0 (-v_WndProc@CAnimatedWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CAnimationTimeline::HasCompleted(CAnimationTimeline *this, unsigned __int64 a2)
{
  return a2 >= *((_QWORD *)this + 1) + *((int *)this + 12);
}
