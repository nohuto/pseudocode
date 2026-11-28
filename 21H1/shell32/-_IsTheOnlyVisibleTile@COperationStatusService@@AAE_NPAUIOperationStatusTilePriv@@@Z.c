/*
 * XREFs of ?_IsTheOnlyVisibleTile@COperationStatusService@@AAE_NPAUIOperationStatusTilePriv@@@Z @ 0x69B271ED
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UAE_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUIOperationStatusTilePriv@@@Z @ 0x69B1C4C0 (-CanAnimate@COperationStatusService@@UAE_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUIOpe.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall COperationStatusService::_IsTheOnlyVisibleTile(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  COperationStatusService *v2; // eax
  char v3; // bl
  unsigned int v4; // edi
  struct IOperationStatusTilePriv *v5; // ecx
  int (__thiscall *v6)(_DWORD, _DWORD, char *); // ecx
  char v9; // [esp+12h] [ebp-6h] BYREF
  char v10; // [esp+13h] [ebp-5h] BYREF

  v2 = this;
  v3 = 1;
  v4 = 0;
  do
  {
    if ( v4 >= *((_DWORD *)v2 + 21) )
      break;
    v5 = *(struct IOperationStatusTilePriv **)(*((_DWORD *)v2 + 20) + 4 * v4);
    if ( v5 != a2
      && (*(int (__thiscall **)(_DWORD, struct IOperationStatusTilePriv *, char *))(*(_DWORD *)v5 + 104))(
           *(_DWORD *)(*(_DWORD *)v5 + 104),
           v5,
           &v10) >= 0 )
    {
      if ( v10 )
      {
        v3 = 0;
      }
      else
      {
        v6 = *(int (__thiscall **)(_DWORD, _DWORD, char *))(**(_DWORD **)(*((_DWORD *)this + 20) + 4 * v4) + 136);
        if ( v6(v6, *(_DWORD *)(*((_DWORD *)this + 20) + 4 * v4), &v9) >= 0 )
          v3 = v9 != 0 ? 0 : v3;
      }
    }
    v2 = this;
    ++v4;
  }
  while ( v3 );
  return v3;
}
