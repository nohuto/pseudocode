/*
 * XREFs of ?OnPaused@COperationStatusTile@@UAEXXZ @ 0x69B1FA90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     _McTemplateU0qq_EtwEventWriteTransfer@16 @ 0x69A528F3 (_McTemplateU0qq_EtwEventWriteTransfer@16.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x69B1D380 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRE.c)
 *     ?Release@COperationStatusTile@@UAGKXZ @ 0x69B210B0 (-Release@COperationStatusTile@@UAGKXZ.c)
 *     ?SetProgressPosition@OperationTileElement@@QAEJH@Z @ 0x69B21502 (-SetProgressPosition@OperationTileElement@@QAEJH@Z.c)
 *     ?SetToIdle@COperationStatusTileRateChart@@QAEXXZ @ 0x69B218BD (-SetToIdle@COperationStatusTileRateChart@@QAEXXZ.c)
 *     ?_GetProgressHWND@OperationTileElement@@AAEPAUHWND__@@XZ @ 0x69B25607 (-_GetProgressHWND@OperationTileElement@@AAEPAUHWND__@@XZ.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B29BCF (-_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AAEXXZ @ 0x69B2A1E7 (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AAEXXZ.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AAEX_N@Z @ 0x69B2A32A (-_SetIndeterminateMode@COperationStatusTile@@AAEX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B2A67D (-_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AAEXXZ @ 0x69B2A6D6 (-_SetPauseButtonPausedOrResuming@COperationStatusTile@@AAEXXZ.c)
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AAEJW4SuspendFlags@1@@Z @ 0x69B2B18F (-_SuspendCore@COperationStatusTileProgressTimer@@AAEJW4SuspendFlags@1@@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AAEJXZ @ 0x69B2C0C6 (-_UpdateSummaryFromCache@COperationStatusTile@@AAEJXZ.c)
 */

void __thiscall COperationStatusTile::OnPaused(COperationStatusTile *this)
{
  COperationStatusTile *v2; // esi
  int v3; // ecx
  HWND ProgressHWND; // eax
  LPARAM v5; // [esp+0h] [ebp-20h]
  _DWORD v6[4]; // [esp+10h] [ebp-10h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 28);
  v6[0] = (char *)this - 28;
  _InterlockedIncrement((volatile signed __int32 *)this + 1);
  v6[3] = 0;
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(v6, (int)this, 6) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq_EtwEventWriteTransfer(
        v3,
        (const EVENT_DESCRIPTOR *)OperationManager_Paused_Info,
        *((_DWORD *)this + 26),
        *((_DWORD *)this + 25));
    COperationStatusTile::_SetIndeterminateMode(v2, 0);
    COperationStatusTile::_SetPauseButtonEnabled(v2, 1);
    COperationStatusTile::_SetPauseButtonPausedOrResuming(v2);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 1);
    if ( *((_BYTE *)this + 381) )
      COperationStatusTile::_SetFocusOnPauseOrCancelButton(v2);
    ProgressHWND = OperationTileElement::_GetProgressHWND(*((OperationTileElement **)this + 12));
    SendMessageW(ProgressHWND, 0x410u, 3uLL, v5);
    COperationStatusTileRateChart::SetToIdle(*((COperationStatusTileRateChart **)this + 16));
    OperationTileElement::SetProgressPosition(*((OperationTileElement **)this + 12), *((_DWORD *)this + 90));
    COperationStatusTile::_UpdateSummaryFromCache(v2);
    COperationStatusTileProgressTimer::_SuspendCore(*((_DWORD *)this + 17), 0);
    (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 59) + 44))(*((_DWORD *)this + 59));
  }
  COperationStatusTile::Release(v2);
}
