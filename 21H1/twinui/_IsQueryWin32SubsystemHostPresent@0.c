/*
 * XREFs of _IsQueryWin32SubsystemHostPresent@0 @ 0x10128051
 * Callers:
 *     ?IsRunningInContainerOS@@YG_NXZ @ 0x1012BDEC (-IsRunningInContainerOS@@YG_NXZ.c)
 *     ?_IsEdgeSwipeAllowedBySubsystemHost@CEdgeUiManager@@AAE_NXZ @ 0x10134790 (-_IsEdgeSwipeAllowedBySubsystemHost@CEdgeUiManager@@AAE_NXZ.c)
 * Callees:
 *     _ApiSetQueryApiSetPresence@8 @ 0x1012A720 (_ApiSetQueryApiSetPresence@8.c)
 */

char __fastcall IsQueryWin32SubsystemHostPresent(int a1)
{
  char result; // al
  char v2; // [esp+1h] [ebp-1h] BYREF

  v2 = HIBYTE(a1);
  if ( dword_1043BED8 == 1 )
    return 1;
  if ( dword_1043BED8 == 2 )
    return 0;
  v2 = 0;
  if ( ApiSetQueryApiSetPresence(&dword_1000B450, &v2) < 0 )
    return 0;
  result = v2;
  dword_1043BED8 = (v2 == 0) + 1;
  return result;
}
