/*
 * XREFs of ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YG_NXZ @ 0x69C206FC
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UAE_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUIOperationStatusTilePriv@@@Z @ 0x69B1C4C0 (-CanAnimate@COperationStatusService@@UAE_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUIOpe.c)
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AAE_NPAUEvent@DirectUI@@PA_N@Z @ 0x69B28D10 (-_ProcessEventTerminateAnimation@COperationStatusTile@@AAE_NPAUEvent@DirectUI@@PA_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YGJPA_N@Z @ 0x69C2075F (-IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YGJPA_N@Z.c)
 */

char CopyTileAnimationUtils::IsTileAnimationAllowed()
{
  char v0; // bl
  CopyTileAnimationUtils *v2; // [esp+0h] [ebp-10h]
  bool *v3; // [esp+4h] [ebp-Ch]
  char v4; // [esp+7h] [ebp-9h]
  int pvParam; // [esp+8h] [ebp-8h] BYREF

  v0 = 0;
  pvParam = 0;
  if ( SystemParametersInfoW(0x1042u, 0, &pvParam, 0)
    && pvParam
    && !GetSystemMetrics(4096)
    && CopyTileAnimationUtils::IsWindowsClassicBasicOrHCTheme(v2, v3) >= 0 )
  {
    return v4 == 0;
  }
  return v0;
}
