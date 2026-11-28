/*
 * XREFs of ?SetElementIntValue@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@QBUPropertyInfo@3@H@Z @ 0x69C20BD6
 * Callers:
 *     ?SetElementSize@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@ABUtagSIZE@@@Z @ 0x69C20C22 (-SetElementSize@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@ABUtagSIZE@@@Z.c)
 *     ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QAEJ_K@Z @ 0x69C20EBC (-UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QAEJ_K@Z.c)
 *     ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AAEJW4ANIM_TRANSITION_TYPE@2@PAUIOperationStatusTilePriv@@@Z @ 0x69C210F5 (-_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AAEJW4ANIM_TRANSITION_TY.c)
 * Callees:
 *     <none>
 */

int __userpurge CopyTileAnimationUtils::SetElementIntValue@<eax>(
        const struct DirectUI::PropertyInfo *a1@<edx>,
        DirectUI::Element *a2@<ecx>,
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a4,
        const struct DirectUI::PropertyInfo *const a5,
        int a6)
{
  int v7; // esi
  struct DirectUI::Value *Int; // eax
  DirectUI::Value *v9; // edi

  v7 = 0;
  if ( a2 )
  {
    Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(this, 0);
    v9 = Int;
    if ( Int )
    {
      v7 = DirectUI::Element::SetValue(a2, a1, 1, Int);
      DirectUI::Value::Release(v9);
    }
    else
    {
      return -2147467259;
    }
  }
  return v7;
}
