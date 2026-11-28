/*
 * XREFs of ?IsKeyWithin@CopyTileAnimationUtils@@YG_NPAVElement@DirectUI@@@Z @ 0x69C206E3
 * Callers:
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x69C20428 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS.c)
 * Callees:
 *     <none>
 */

char __thiscall CopyTileAnimationUtils::IsKeyWithin(DirectUI::Element *ecx0)
{
  char v1; // bl

  v1 = 0;
  if ( ecx0 )
    return DirectUI::Element::GetKeyWithin(ecx0);
  return v1;
}
