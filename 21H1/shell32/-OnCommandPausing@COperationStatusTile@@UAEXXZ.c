/*
 * XREFs of ?OnCommandPausing@COperationStatusTile@@UAEXXZ @ 0x69B1E6A0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     CEventSource_IOperationStatusSink_::CallSinks__lambda_7e8637d896bbd0e1027cd829b31e5cbb__const___ @ 0x69B1A2D8 (CEventSource_IOperationStatusSink_--CallSinks__lambda_7e8637d896bbd0e1027cd829b31e5cbb__const___.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x69B1D380 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRE.c)
 *     ?Release@COperationStatusTile@@UAGKXZ @ 0x69B210B0 (-Release@COperationStatusTile@@UAGKXZ.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B29BCF (-_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B2A67D (-_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 *     ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AAEXXZ @ 0x69B2A6A7 (-_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AAEXXZ.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AAEJXZ @ 0x69B2C0C6 (-_UpdateSummaryFromCache@COperationStatusTile@@AAEJXZ.c)
 */

void __thiscall COperationStatusTile::OnCommandPausing(COperationStatusTile *this)
{
  COperationStatusTile *v2; // esi
  int v3; // ecx
  char *v4; // [esp+10h] [ebp-18h] BYREF
  _BYTE v5[16]; // [esp+14h] [ebp-14h] BYREF
  int v6; // [esp+24h] [ebp-4h]

  v2 = (COperationStatusTile *)((char *)this - 28);
  v4 = (char *)this - 28;
  _InterlockedIncrement((volatile signed __int32 *)this + 1);
  v6 = 0;
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(&v4, (int)this, 6) )
  {
    v5[0] = 0;
    CEventSource_IOperationStatusSink_::CallSinks__lambda_7e8637d896bbd0e1027cd829b31e5cbb__const___(
      (int *)this + 6,
      v3,
      (int)v5);
    COperationStatusTile::_SetPauseButtonEnabled(v2, 0);
    COperationStatusTile::_SetPauseButtonExecutingOrPausing(v2);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 1);
    COperationStatusTile::_UpdateSummaryFromCache(v2);
  }
  COperationStatusTile::Release(v2);
}
