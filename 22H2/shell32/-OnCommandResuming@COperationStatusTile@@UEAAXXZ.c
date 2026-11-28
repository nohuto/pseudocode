/*
 * XREFs of ?OnCommandResuming@COperationStatusTile@@UEAAXXZ @ 0x180326D60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?OnCompleteWithResult@CFilePlaceholderDownloadCallback@@UEAAJJPEAUIUnknown@@@Z @ 0x180322290 (-OnCompleteWithResult@CFilePlaceholderDownloadCallback@@UEAAJJPEAUIUnknown@@@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1803253DC (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x180335F10 (-_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180336420 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180337450 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ @ 0x180337500 (-_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180339710 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnCommandResuming(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rbx
  unsigned __int64 i; // rsi
  __int64 v5; // rax
  CFilePlaceholderDownloadCallback *v6; // r14
  struct IUnknown *v7; // r8
  COperationStatusTile *v8; // [rsp+20h] [rbp-18h] BYREF
  int v9[4]; // [rsp+28h] [rbp-10h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 56);
  v8 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v8, a2, 6u) )
  {
    LOBYTE(v9[0]) = 0;
    for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
    {
      v5 = *((_QWORD *)this + 6);
      v6 = *(CFilePlaceholderDownloadCallback **)(v5 + 8 * i);
      if ( v6 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(v5 + 8 * i));
        CFilePlaceholderDownloadCallback::OnCompleteWithResult(v6, (__int64)v9, v7);
        (*(void (__fastcall **)(CFilePlaceholderDownloadCallback *))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    COperationStatusTile::_SetPauseButtonEnabled(v3, 0);
    COperationStatusTile::_SetPauseButtonPausedOrResuming(v3);
    COperationStatusTile::_SetCancelButtonEnabled(v3, 1);
    COperationStatusTile::_UpdateSummaryFromCache(v3);
    COperationStatusTileProgressTimer::_ResumeCore(*((_QWORD *)this + 16), 2LL);
  }
  COperationStatusTile::Release(v8);
}
