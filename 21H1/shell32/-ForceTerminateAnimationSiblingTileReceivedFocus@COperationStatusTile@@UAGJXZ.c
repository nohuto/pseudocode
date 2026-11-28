/*
 * XREFs of ?ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UAGJXZ @ 0x69B1D3C0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x69B1D380 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRE.c)
 *     ?Release@COperationStatusTile@@UAGKXZ @ 0x69B210B0 (-Release@COperationStatusTile@@UAGKXZ.c)
 */

int __thiscall COperationStatusTile::ForceTerminateAnimationSiblingTileReceivedFocus(
        void *ecx0,
        COperationStatusTile *this)
{
  _DWORD v3[4]; // [esp+10h] [ebp-10h] BYREF

  v3[0] = (char *)this - 12;
  _InterlockedIncrement((volatile signed __int32 *)this + 5);
  v3[3] = 0;
  COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(v3, (int)ecx0, 4);
  COperationStatusTile::Release((COperationStatusTile *)((char *)this - 12));
  return 0;
}
