/*
 * XREFs of ?_PrepareAnimationNotificationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_DATA@3@@Z @ 0x69B287F6
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_DATA@3@@Z @ 0x69B2878C (-_PrepareAnimationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@.c)
 * Callees:
 *     ?_GetCancelButtonEnabled@COperationStatusTile@@AAE_NXZ @ 0x69B2532C (-_GetCancelButtonEnabled@COperationStatusTile@@AAE_NXZ.c)
 *     ?_GetPauseButtonEnabled@COperationStatusTile@@AAE_NXZ @ 0x69B25494 (-_GetPauseButtonEnabled@COperationStatusTile@@AAE_NXZ.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B29BCF (-_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B2A67D (-_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 */

int __thiscall COperationStatusTile::_PrepareAnimationNotificationData(COperationStatusTile *this, int a2, int a3)
{
  DirectUI::Element *v4; // ecx
  int v5; // eax

  v4 = *(DirectUI::Element **)(a3 + 4);
  if ( v4 && DirectUI::Element::GetKeyWithin(v4) )
  {
    *(_DWORD *)(a3 + 56) = *(_DWORD *)(a3 + 4);
    *(_BYTE *)(a3 + 64) = 1;
  }
  if ( *(_BYTE *)(a3 + 64) || *((_BYTE *)this + 400) )
  {
    v5 = *(_DWORD *)(a3 + 12);
    *(_WORD *)(a3 + 64) = 257;
    if ( !v5 )
      v5 = *(_DWORD *)(a3 + 20);
    *(_DWORD *)(a3 + 60) = v5;
  }
  if ( (unsigned int)(a2 - 3) <= 1 )
  {
    *(_BYTE *)(a3 + 66) = COperationStatusTile::_GetPauseButtonEnabled(this);
    *(_BYTE *)(a3 + 67) = COperationStatusTile::_GetCancelButtonEnabled(this);
    COperationStatusTile::_SetPauseButtonEnabled(this, 0);
    COperationStatusTile::_SetCancelButtonEnabled(this, 0);
  }
  return 0;
}
