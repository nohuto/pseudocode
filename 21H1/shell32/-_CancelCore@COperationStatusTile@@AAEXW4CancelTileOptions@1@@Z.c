/*
 * XREFs of ?_CancelCore@COperationStatusTile@@AAEXW4CancelTileOptions@1@@Z @ 0x69B22CE8
 * Callers:
 *     ?Cancel@COperationStatusTile@@UAGJXZ @ 0x69B1C5A0 (-Cancel@COperationStatusTile@@UAGJXZ.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z @ 0x69B28ADA (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x69B1D380 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRE.c)
 *     ?Release@COperationStatusTile@@UAGKXZ @ 0x69B210B0 (-Release@COperationStatusTile@@UAGKXZ.c)
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AAEXW4OPERATION_EVENT@@@Z @ 0x69B2A960 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AAEXW4OPERATION_EVENT@@@Z.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AAEXW4USER_CLICK@@@Z @ 0x69B2A995 (-_SetStateMachineUserEvent@COperationStatusTile@@AAEXW4USER_CLICK@@@Z.c)
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SGPAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x69B2CE4D (-s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SGPAUOPERATION_INTERRUPT_RESPON.c)
 */

bool __thiscall COperationStatusTile::_CancelCore(int this, int a2)
{
  bool result; // al
  int v4; // [esp+10h] [ebp-14h] BYREF
  bool v5; // [esp+17h] [ebp-Dh]
  int v6; // [esp+20h] [ebp-4h]

  v5 = a2 == 1;
  if ( *(_BYTE *)(this + 408) )
  {
    (*(void (__thiscall **)(_DWORD, int))(**(_DWORD **)(this + 264) + 28))(*(_DWORD *)(this + 264), this + 12);
  }
  else
  {
    v4 = this;
    _InterlockedIncrement((volatile signed __int32 *)(this + 32));
    v6 = 0;
    if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(&v4, this, 7 - (a2 != 1)) )
    {
      if ( *(_DWORD *)(this + 120) == 2 )
        *(_DWORD *)(this + 272) = ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(0, 4);
      (*(void (__thiscall **)(_DWORD))(**(_DWORD **)(this + 264) + 24))(*(_DWORD *)(this + 264));
      COperationStatusTile::_SetStateMachineUserEvent(this, 1);
      if ( *(_DWORD *)(this + 128) == 10 )
        COperationStatusTile::_SetStateMachineOperationTileEvent(this, 4);
    }
    *(_BYTE *)(this + 408) = 1;
    COperationStatusTile::Release((COperationStatusTile *)this);
  }
  result = v5;
  *(_BYTE *)(this + 401) = v5;
  return result;
}
