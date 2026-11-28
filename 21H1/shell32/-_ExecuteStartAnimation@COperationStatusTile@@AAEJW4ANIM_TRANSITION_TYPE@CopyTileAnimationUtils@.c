/*
 * XREFs of ?_ExecuteStartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B24E60
 * Callers:
 *     ?_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B2B02B (-_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_FlashOperationManagerWindow@COperationStatusTile@@ABEXXZ @ 0x69B2515D (-_FlashOperationManagerWindow@COperationStatusTile@@ABEXXZ.c)
 *     ?_PrepareAnimationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_DATA@3@@Z @ 0x69B2878C (-_PrepareAnimationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@.c)
 *     ?_RemoveInterruptPane@COperationStatusTile@@AAEXPA_N@Z @ 0x69B2947F (-_RemoveInterruptPane@COperationStatusTile@@AAEXPA_N@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B29BCF (-_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B2A67D (-_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 *     ?ForceAbandonAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x69C203B1 (-ForceAbandonAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS@.c)
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x69C20428 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEXW4ANIM_PROGRESS_STATUS.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z @ 0x69C20D09 (-ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z.c)
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEJW4ANIM_TRANSITION_TYPE@2@PAUTILE_ANIMATION_DATA@2@PAUIOperationStatusTilePriv@@@Z @ 0x69C20D3A (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QAEJW4ANIM_TRANSITION_TYPE@2@PAUTI.c)
 */

int __thiscall COperationStatusTile::_ExecuteStartAnimation(int this, char *a2)
{
  size_t v4; // [esp+0h] [ebp-64h]
  CopyTileAnimationUtils *v5; // [esp+4h] [ebp-60h]
  CopyTileAnimationUtils *v6; // [esp+4h] [ebp-60h]
  CopyTileAnimationUtils *v7; // [esp+4h] [ebp-60h]
  CopyTileAnimationUtils *v8; // [esp+4h] [ebp-60h]
  bool v9; // [esp+8h] [ebp-5Ch]
  bool v10; // [esp+8h] [ebp-5Ch]
  bool v11; // [esp+8h] [ebp-5Ch]
  bool v12; // [esp+8h] [ebp-5Ch]
  struct DirectUI::Element *v13; // [esp+Ch] [ebp-58h]
  struct DirectUI::Element *v14; // [esp+Ch] [ebp-58h]
  struct DirectUI::Element *v15; // [esp+Ch] [ebp-58h]
  struct DirectUI::Element *v16; // [esp+Ch] [ebp-58h]
  int started; // [esp+10h] [ebp-54h]
  int v18; // [esp+14h] [ebp-50h] BYREF
  bool v19[14]; // [esp+56h] [ebp-Eh]

  LODWORD(v4) = 80;
  started = -2147467259;
  memset(&v18, 0, v4);
  if ( (***(unsigned __int8 (__thiscall ****)(_DWORD, void *, int))(*(_DWORD *)(this + 396) + 16))(
         *(_DWORD *)(*(_DWORD *)(this + 396) + 16),
         a2,
         this + 12) )
  {
    if ( **(_DWORD **)(this + 396) )
      CopyTileAnimationUtils::CTileAnimationManager::ForceCompleteAnimation(6);
    started = COperationStatusTile::_PrepareAnimationData(this, a2, &v18);
    if ( started >= 0 )
    {
      started = CopyTileAnimationUtils::CTileAnimationManager::StartAnimation(
                  *(_DWORD *)(this + 396),
                  a2,
                  &v18,
                  this + 12);
      if ( started < 0 )
      {
        CopyTileAnimationUtils::CTileAnimationManager::ForceAbandonAnimation(*(_DWORD *)(this + 396), 8);
        CopyTileAnimationUtils::ShowAnimationElement(v5, v9, v13);
        CopyTileAnimationUtils::ShowAnimationElement(v6, v10, v14);
        CopyTileAnimationUtils::ShowAnimationElement(v7, v11, v15);
        CopyTileAnimationUtils::ShowAnimationElement(v8, v12, v16);
        if ( (unsigned int)(a2 - 3) <= 1 )
        {
          COperationStatusTile::_SetPauseButtonEnabled((COperationStatusTile *)this, v19[0]);
          COperationStatusTile::_SetCancelButtonEnabled((COperationStatusTile *)this, v19[1]);
        }
      }
      else if ( a2 == (char *)2 )
      {
        COperationStatusTile::_FlashOperationManagerWindow((COperationStatusTile *)this);
      }
      else if ( a2 == (char *)3 && !*(_BYTE *)(this + 400) )
      {
        COperationStatusTile::_RemoveInterruptPane((COperationStatusTile *)this, 0);
        (*(void (__thiscall **)(_DWORD))(**(_DWORD **)(this + 264) + 20))(*(_DWORD *)(this + 264));
      }
    }
  }
  return started;
}
