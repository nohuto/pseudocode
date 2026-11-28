/*
 * XREFs of ?OnError@COperationStatusTile@@UAEXXZ @ 0x69B1EA80
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x69B1D380 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRE.c)
 *     ?Release@COperationStatusTile@@UAGKXZ @ 0x69B210B0 (-Release@COperationStatusTile@@UAGKXZ.c)
 *     ?SetToError@COperationStatusTileRateChart@@QAEXXZ @ 0x69B21861 (-SetToError@COperationStatusTileRateChart@@QAEXXZ.c)
 *     ?_GetProgressHWND@OperationTileElement@@AAEPAUHWND__@@XZ @ 0x69B25607 (-_GetProgressHWND@OperationTileElement@@AAEPAUHWND__@@XZ.c)
 */

void __thiscall COperationStatusTile::OnError(COperationStatusTile *this)
{
  COperationStatusTile *v2; // esi
  HWND ProgressHWND; // eax
  LPARAM v4; // [esp+0h] [ebp-20h]
  _DWORD v5[4]; // [esp+10h] [ebp-10h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 28);
  v5[0] = (char *)this - 28;
  _InterlockedIncrement((volatile signed __int32 *)this + 1);
  v5[3] = 0;
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(v5, (int)this, 6) )
  {
    ProgressHWND = OperationTileElement::_GetProgressHWND(*((OperationTileElement **)this + 12));
    SendMessageW(ProgressHWND, 0x410u, 2uLL, v4);
    COperationStatusTileRateChart::SetToError(*((COperationStatusTileRateChart **)this + 16));
  }
  COperationStatusTile::Release(v2);
}
