/*
 * XREFs of ?IsAnimationTransitionCompleted@CTileAnimator@CopyTileAnimationUtils@@QBE_N_K@Z @ 0x69C2063E
 * Callers:
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QAEJ_K@Z @ 0x69C20E46 (-UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QAEJ_K@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CopyTileAnimationUtils::CTileAnimator::IsAnimationTransitionCompleted(
        CopyTileAnimationUtils::CTileAnimator *this,
        unsigned __int64 a2)
{
  int v2; // ecx
  char v3; // dl
  _QWORD *v4; // esi

  v2 = *(_DWORD *)this;
  v3 = 1;
  if ( v2 )
  {
    v4 = *(_QWORD **)(v2 + 72);
    if ( v4 )
      return *v4 <= a2 - *(_QWORD *)(v2 + 48);
  }
  return v3;
}
