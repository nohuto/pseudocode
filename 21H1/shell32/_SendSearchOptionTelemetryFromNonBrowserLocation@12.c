/*
 * XREFs of _SendSearchOptionTelemetryFromNonBrowserLocation@12 @ 0x69C95CE3
 * Callers:
 *     ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AAEXPBG0HK@Z @ 0x69C95BE6 (-_SetAdvSearchRegBoolValue@CSearchPropSheet@@AAEXPBG0HK@Z.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 */

int __fastcall SendSearchOptionTelemetryFromNonBrowserLocation(int a1, int a2, BOOL a3)
{
  BOOL v3; // ecx
  int v4; // esi

  v3 = a3;
  v4 = dword_698994D8[2 * a2];
  if ( v4 == 40972 )
    v3 = !a3;
  return _Fire_CommandHandlerInvokeTelemetry(v4, 6u, v3, v3, 0, 0, 0);
}
