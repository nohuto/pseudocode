/*
 * XREFs of ?_IsLastNonAnimatingClosingFrame@COperationStatusService@@AAE_NPAUIOperationStatusTilePriv@@@Z @ 0x69B26F7E
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UAE_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUIOperationStatusTilePriv@@@Z @ 0x69B1C4C0 (-CanAnimate@COperationStatusService@@UAE_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUIOpe.c)
 *     ?OnClosingTile@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@PA_N@Z @ 0x69B1E5A0 (-OnClosingTile@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@PA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall COperationStatusService::_IsLastNonAnimatingClosingFrame(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  COperationStatusService *v2; // eax
  char v3; // bl
  unsigned int v4; // edi
  struct IOperationStatusTilePriv *v5; // ecx
  unsigned int v8; // [esp+10h] [ebp-8h] BYREF

  v2 = this;
  v3 = 1;
  v4 = 0;
  do
  {
    if ( v4 >= *((_DWORD *)v2 + 21) )
      break;
    v5 = *(struct IOperationStatusTilePriv **)(*((_DWORD *)v2 + 20) + 4 * v4);
    if ( v5 != a2
      && (*(int (__thiscall **)(_DWORD, struct IOperationStatusTilePriv *, unsigned int *))(*(_DWORD *)v5 + 60))(
           *(_DWORD *)(*(_DWORD *)v5 + 60),
           v5,
           &v8) >= 0 )
    {
      v3 = v8 != 13 ? 0 : v3;
    }
    v2 = this;
    ++v4;
  }
  while ( v3 );
  return v3;
}
