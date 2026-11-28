/*
 * XREFs of ?OnPausing@COperationStatusTile@@UAEXXZ @ 0x69B1FB90
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     _McTemplateU0qq_EtwEventWriteTransfer@16 @ 0x69A528F3 (_McTemplateU0qq_EtwEventWriteTransfer@16.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x69B1D380 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRE.c)
 *     ?Release@COperationStatusTile@@UAGKXZ @ 0x69B210B0 (-Release@COperationStatusTile@@UAGKXZ.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B29BCF (-_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AAEX_N@Z @ 0x69B2A32A (-_SetIndeterminateMode@COperationStatusTile@@AAEX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B2A67D (-_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 *     ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AAEXXZ @ 0x69B2A6A7 (-_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AAEXXZ.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AAEJXZ @ 0x69B2C0C6 (-_UpdateSummaryFromCache@COperationStatusTile@@AAEJXZ.c)
 */

void __thiscall COperationStatusTile::OnPausing(COperationStatusTile *this)
{
  COperationStatusTile *v2; // esi
  int v3; // ecx
  _DWORD v4[4]; // [esp+10h] [ebp-10h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 28);
  v4[0] = (char *)this - 28;
  _InterlockedIncrement((volatile signed __int32 *)this + 1);
  v4[3] = 0;
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(v4, (int)this, 6) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq_EtwEventWriteTransfer(
        v3,
        (const EVENT_DESCRIPTOR *)OperationManager_Pausing_Info,
        *((_DWORD *)this + 26),
        *((_DWORD *)this + 25));
    COperationStatusTile::_SetIndeterminateMode(v2, 0);
    COperationStatusTile::_SetPauseButtonEnabled(v2, 0);
    COperationStatusTile::_SetPauseButtonExecutingOrPausing(v2);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 1);
    COperationStatusTile::_UpdateSummaryFromCache(v2);
  }
  COperationStatusTile::Release(v2);
}
