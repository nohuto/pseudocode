/*
 * XREFs of ?OnInterruptingComplete@COperationStatusTile@@UAEXXZ @ 0x69B1F5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ExitInterruptedMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1D1DC (-ExitInterruptedMode@COperationStatusTileRateChart@@QAEJXZ.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x69B1D380 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRE.c)
 *     ?Release@COperationStatusTile@@UAGKXZ @ 0x69B210B0 (-Release@COperationStatusTile@@UAGKXZ.c)
 *     ?_HandleInterruptComplete@COperationStatusTile@@AAEXXZ @ 0x69B25AD4 (-_HandleInterruptComplete@COperationStatusTile@@AAEXXZ.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AAEJW4ResumeFlags@1@@Z @ 0x69B297A3 (-_ResumeCore@COperationStatusTileProgressTimer@@AAEJW4ResumeFlags@1@@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B29BCF (-_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B2A67D (-_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AAEJXZ @ 0x69B2C0C6 (-_UpdateSummaryFromCache@COperationStatusTile@@AAEJXZ.c)
 *     ?s_SafeFreeAggregatedInterruptResponse@ConflictItemTile@@SGXPAPAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x69B2D50F (-s_SafeFreeAggregatedInterruptResponse@ConflictItemTile@@SGXPAPAUOPERATION_INTERRUPT_RESPONSE_AG.c)
 */

void __thiscall COperationStatusTile::OnInterruptingComplete(COperationStatusTile *this)
{
  COperationStatusTile *v2; // esi
  COperationStatusTile *v3; // edi
  struct OPERATION_INTERRUPT_RESPONSE_AGGREGATED **v4; // [esp+0h] [ebp-24h]
  char *v5; // [esp+10h] [ebp-14h] BYREF
  COperationStatusTile *v6; // [esp+14h] [ebp-10h]
  int v7; // [esp+20h] [ebp-4h]

  v6 = this;
  v2 = (COperationStatusTile *)((char *)this - 28);
  v5 = (char *)this - 28;
  _InterlockedIncrement((volatile signed __int32 *)this + 1);
  v7 = 0;
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(&v5, (int)this, 6) )
  {
    COperationStatusTile::_HandleInterruptComplete(v2);
    if ( *((_DWORD *)this + 61) )
      ConflictItemTile::s_SafeFreeAggregatedInterruptResponse(v4);
    COperationStatusTile::_SetPauseButtonEnabled(v2, 1);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 1);
    COperationStatusTile::_UpdateSummaryFromCache(v2);
    (*(void (__thiscall **)(_DWORD, unsigned int))(**((_DWORD **)this + 59) + 16))(
      *((_DWORD *)this + 59),
      v6 != (COperationStatusTile *)28 ? (unsigned int)v6 - 16 : 0);
    v3 = v6;
    COperationStatusTileProgressTimer::_ResumeCore(*((_DWORD *)v6 + 17), 2);
    COperationStatusTileRateChart::ExitInterruptedMode(*((COperationStatusTileRateChart **)v3 + 16));
  }
  COperationStatusTile::Release(v2);
}
