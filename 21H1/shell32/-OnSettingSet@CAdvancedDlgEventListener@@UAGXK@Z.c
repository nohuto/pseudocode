/*
 * XREFs of ?OnSettingSet@CAdvancedDlgEventListener@@UAGXK@Z @ 0x69C95820
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     _BroadcastNavPaneSettingChangeAsync@4 @ 0x69CB3AC0 (_BroadcastNavPaneSettingChangeAsync@4.c)
 */

void __stdcall CAdvancedDlgEventListener::OnSettingSet(CAdvancedDlgEventListener *this, unsigned int a2)
{
  int *v2; // ecx
  int *v3; // ecx

  v2 = dword_6989949C;
  while ( *v2 != a2 )
  {
    v2 += 2;
    if ( v2 == (int *)&_GUID_c7310722_ac80_11d1_8df3_00c04fb6ef4f )
      goto LABEL_6;
  }
  _Fire_CommandHandlerInvokeTelemetry(v2[1], 6u, (int)v2, 2, 0, 0, 0);
LABEL_6:
  v3 = dword_6989947C;
  while ( *v3 != a2 )
  {
    v3 += 2;
    if ( v3 == dword_6989949C )
      return;
  }
  BroadcastNavPaneSettingChangeAsync(v3[1]);
}
