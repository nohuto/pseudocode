/*
 * XREFs of ?OnDone@COperationStatusTile@@UAEXXZ @ 0x69B1E9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x69B1D380 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRE.c)
 *     ?Release@COperationStatusTile@@UAGKXZ @ 0x69B210B0 (-Release@COperationStatusTile@@UAGKXZ.c)
 *     ?_CompleteTileClose@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B232BF (-_CompleteTileClose@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimat.c)
 *     ?_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B2B02B (-_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 */

void __thiscall COperationStatusTile::OnDone(COperationStatusTile *this)
{
  COperationStatusTile *v1; // ebx
  COperationStatusTile *v2; // esi
  int v3; // eax
  char v4; // al
  char *v5; // [esp+10h] [ebp-14h] BYREF
  COperationStatusTile *v6; // [esp+14h] [ebp-10h]
  int v7; // [esp+20h] [ebp-4h]

  v1 = this;
  v6 = this;
  v2 = (COperationStatusTile *)((char *)this - 28);
  v5 = (char *)this - 28;
  _InterlockedIncrement((volatile signed __int32 *)this + 1);
  v7 = 0;
  COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(&v5, (int)this, 6);
  if ( *((_BYTE *)v1 + 373)
    || (v3 = *((_DWORD *)v1 + 92),
        *((_BYTE *)v1 + 374) = 1,
        (*(void (__thiscall **)(_DWORD, unsigned int, int))(**(_DWORD **)(v3 + 16) + 12))(
          *(_DWORD *)(v3 + 16),
          v6 != (COperationStatusTile *)28 ? (unsigned int)v6 - 16 : 0,
          (int)v1 + 373),
        v1 = v6,
        v4 = *((_BYTE *)v6 + 373),
        *((_BYTE *)v6 + 374) = 0,
        v4)
    || COperationStatusTile::_StartAnimation(v2, 1) < 0 )
  {
    COperationStatusTile::_CompleteTileClose(v2, 0);
  }
  (*(void (__thiscall **)(_DWORD))(**((_DWORD **)v1 + 59) + 20))(*((_DWORD *)v1 + 59));
  COperationStatusTile::Release(v2);
}
