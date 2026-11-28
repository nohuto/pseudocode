/*
 * XREFs of ?Release@CAnimationCallback@@UAGKXZ @ 0x69B35660
 * Callers:
 *     ??1CControlPanelNavModuleInner@@MAE@XZ @ 0x69B3506D (--1CControlPanelNavModuleInner@@MAE@XZ.c)
 * Callees:
 *     ??_ECAnimationCallback@@UAEPAXI@Z @ 0x69B35160 (--_ECAnimationCallback@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CAnimationCallback::Release(CAnimationCallback *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CAnimationCallback::`vector deleting destructor'(this, 1);
  return v1;
}
