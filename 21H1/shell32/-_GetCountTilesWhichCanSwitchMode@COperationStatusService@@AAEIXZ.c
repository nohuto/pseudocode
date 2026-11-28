/*
 * XREFs of ?_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AAEIXZ @ 0x69B25352
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UAE_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUIOperationStatusTilePriv@@@Z @ 0x69B1C4C0 (-CanAnimate@COperationStatusService@@UAE_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUIOpe.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall COperationStatusService::_GetCountTilesWhichCanSwitchMode(COperationStatusService *this)
{
  COperationStatusService *v1; // eax
  int v2; // edi
  unsigned int i; // ebx
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int *); // ecx
  int v6; // [esp-Ch] [ebp-24h]
  unsigned int v8; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v9; // [esp+13h] [ebp-5h] BYREF

  v1 = this;
  v2 = 0;
  for ( i = 0; i < *((_DWORD *)this + 21); ++i )
  {
    v6 = *(_DWORD *)(*((_DWORD *)v1 + 20) + 4 * i);
    if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v6 + 104))(
           *(_DWORD *)(*(_DWORD *)v6 + 104),
           v6,
           &v9) >= 0 )
    {
      if ( (_BYTE)v9 )
      {
        v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)(*((_DWORD *)this + 20) + 4 * i) + 60);
        if ( v4(v4, *(_DWORD *)(*((_DWORD *)this + 20) + 4 * i), &v8) >= 0 && v8 != 2 )
          ++v2;
      }
    }
    v1 = this;
  }
  return v2;
}
