/*
 * XREFs of ?GetParentByID@CopyTileAnimationUtils@@YGPAVElement@DirectUI@@PAV23@G@Z @ 0x69C204EE
 * Callers:
 *     ?_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B2B02B (-_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CopyTileAnimationUtils::GetParentByID(DirectUI::Element *a1, __int16 a2)
{
  DirectUI::Element *Parent; // eax
  DirectUI::Element *v4; // esi

  while ( 1 )
  {
    Parent = DirectUI::Element::GetParent(a1);
    v4 = Parent;
    if ( !Parent || DirectUI::Element::GetID(Parent) == a2 )
      break;
    a1 = v4;
  }
  return v4;
}
