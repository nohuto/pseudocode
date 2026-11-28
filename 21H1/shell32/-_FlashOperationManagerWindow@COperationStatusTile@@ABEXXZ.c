/*
 * XREFs of ?_FlashOperationManagerWindow@COperationStatusTile@@ABEXXZ @ 0x69B2515D
 * Callers:
 *     ?AutoPauseOperation@COperationStatusTile@@UAGJXZ @ 0x69B1C2E0 (-AutoPauseOperation@COperationStatusTile@@UAGJXZ.c)
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B231C6 (-_CompleteSwitchToInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTi.c)
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B24E60 (-_ExecuteStartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall COperationStatusTile::_FlashOperationManagerWindow(COperationStatusTile *this)
{
  _DWORD **v2; // edx
  void *v3; // [esp+10h] [ebp-14h] BYREF
  int v4; // [esp+20h] [ebp-4h]

  v2 = (_DWORD **)*((_DWORD *)this + 1);
  if ( v2 )
  {
    v3 = 0;
    v4 = 0;
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v2)(
           **v2,
           v2,
           &_GUID_6d5174ec_f425_4cd9_8643_cf36042987f1,
           &v3) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, _DWORD, int))(*(_DWORD *)v3 + 20))(
        *(_DWORD *)(*(_DWORD *)v3 + 20),
        v3,
        *((_DWORD *)this + 12),
        1);
    v4 = 1;
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
}
