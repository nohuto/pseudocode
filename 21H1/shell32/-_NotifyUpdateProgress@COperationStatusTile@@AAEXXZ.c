/*
 * XREFs of ?_NotifyUpdateProgress@COperationStatusTile@@AAEXXZ @ 0x69B2761D
 * Callers:
 *     ?OnUpFrontConfirming@COperationStatusTile@@UAEXXZ @ 0x69B1FF40 (-OnUpFrontConfirming@COperationStatusTile@@UAEXXZ.c)
 *     ?SetMode@COperationStatusTile@@UAGJW4OPERATION_MODE@@@Z @ 0x69B214A0 (-SetMode@COperationStatusTile@@UAGJW4OPERATION_MODE@@@Z.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B23005 (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 *     ?_CompleteSwitchMode@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B2314D (-_CompleteSwitchMode@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnima.c)
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B231C6 (-_CompleteSwitchToInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTi.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall COperationStatusTile::_NotifyUpdateProgress(COperationStatusTile *this)
{
  _DWORD **v1; // ecx
  void *v2; // [esp+10h] [ebp-14h] BYREF
  int v3; // [esp+20h] [ebp-4h]

  v1 = (_DWORD **)*((_DWORD *)this + 1);
  if ( v1 )
  {
    v2 = 0;
    v3 = 0;
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v1)(
           **v1,
           v1,
           &_GUID_cd90b4de_869a_43c2_83f9_5505a11cd0d7,
           &v2) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 12))(*(_DWORD *)(*(_DWORD *)v2 + 12), v2);
    v3 = 1;
    if ( v2 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
}
