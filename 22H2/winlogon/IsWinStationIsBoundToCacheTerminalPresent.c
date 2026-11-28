/*
 * XREFs of IsWinStationIsBoundToCacheTerminalPresent @ 0x14003AF30
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002F70 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140072308 (-LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsBoundToCacheTerminal@@YA_NXZ @ 0x14008E6BC (-IsBoundToCacheTerminal@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x140039CC0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWinStationIsBoundToCacheTerminalPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400D021C == 1 )
    return 1;
  if ( dword_1400D021C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"@B", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400D021C = 2 - (v1 != 0);
  return result;
}
