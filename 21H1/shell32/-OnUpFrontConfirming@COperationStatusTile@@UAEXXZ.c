/*
 * XREFs of ?OnUpFrontConfirming@COperationStatusTile@@UAEXXZ @ 0x69B1FF40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x69B1D380 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRE.c)
 *     ?Release@COperationStatusTile@@UAGKXZ @ 0x69B210B0 (-Release@COperationStatusTile@@UAGKXZ.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AAEXXZ @ 0x69B2761D (-_NotifyUpdateProgress@COperationStatusTile@@AAEXXZ.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B29BCF (-_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B2A67D (-_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 */

void __thiscall COperationStatusTile::OnUpFrontConfirming(COperationStatusTile *this)
{
  COperationStatusTile *v1; // esi
  _DWORD v3[4]; // [esp+14h] [ebp-10h] BYREF

  v1 = (COperationStatusTile *)((char *)this - 28);
  v3[0] = (char *)this - 28;
  _InterlockedIncrement((volatile signed __int32 *)this + 1);
  v3[3] = 0;
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(v3, (int)this, 6) )
  {
    COperationStatusTile::_SetPauseButtonEnabled(v1, 0);
    COperationStatusTile::_SetCancelButtonEnabled(v1, 0);
    (*(void (__thiscall **)(_DWORD, char *))(**((_DWORD **)this + 59) + 12))(
      *((_DWORD *)this + 59),
      this != (COperationStatusTile *)28 ? (char *)this - 16 : 0);
    COperationStatusTile::_NotifyUpdateProgress(v1);
  }
  COperationStatusTile::Release(v1);
}
