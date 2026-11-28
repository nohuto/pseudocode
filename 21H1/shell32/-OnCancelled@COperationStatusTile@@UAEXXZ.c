/*
 * XREFs of ?OnCancelled@COperationStatusTile@@UAEXXZ @ 0x69B1E4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _McTemplateU0qq_EtwEventWriteTransfer@16 @ 0x69A528F3 (_McTemplateU0qq_EtwEventWriteTransfer@16.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x69B1D380 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRE.c)
 *     ?Release@COperationStatusTile@@UAGKXZ @ 0x69B210B0 (-Release@COperationStatusTile@@UAGKXZ.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B29BCF (-_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AAEX_N@Z @ 0x69B2A32A (-_SetIndeterminateMode@COperationStatusTile@@AAEX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B2A67D (-_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 */

void __thiscall COperationStatusTile::OnCancelled(COperationStatusTile *this)
{
  COperationStatusTile *v2; // esi
  int v3; // ecx
  int v4; // ecx
  char *v5; // [esp+10h] [ebp-24h] BYREF
  _BYTE v6[28]; // [esp+14h] [ebp-20h] BYREF
  int v7; // [esp+30h] [ebp-4h]

  v2 = (COperationStatusTile *)((char *)this - 28);
  v5 = (char *)this - 28;
  _InterlockedIncrement((volatile signed __int32 *)this + 1);
  v7 = 0;
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(&v5, (int)this, 6) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq_EtwEventWriteTransfer(
        v3,
        (const EVENT_DESCRIPTOR *)OperationManager_Cancelled_Info,
        *((_DWORD *)this + 26),
        *((_DWORD *)this + 25));
    COperationStatusTile::_SetIndeterminateMode(v2, 0);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 0);
    COperationStatusTile::_SetPauseButtonEnabled(v2, 0);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v4,
        (const EVENT_DESCRIPTOR *)OperationManager_TileCancelled_Info,
        v4,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v6);
    (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 59) + 40))(*((_DWORD *)this + 59));
  }
  COperationStatusTile::Release(v2);
}
