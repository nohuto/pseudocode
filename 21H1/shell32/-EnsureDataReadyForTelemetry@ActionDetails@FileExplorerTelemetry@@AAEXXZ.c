/*
 * XREFs of ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AAEXXZ @ 0x69A3E194
 * Callers:
 *     ?GetActionProperties@ActionDetails@FileExplorerTelemetry@@UAE?AW4ActionProperties@2@XZ @ 0x69A3E6D0 (-GetActionProperties@ActionDetails@FileExplorerTelemetry@@UAE-AW4ActionProperties@2@XZ.c)
 *     ?GetCommandString@ActionDetails@FileExplorerTelemetry@@UAEPBGXZ @ 0x69A3EA80 (-GetCommandString@ActionDetails@FileExplorerTelemetry@@UAEPBGXZ.c)
 *     ?GetRibbonCommandId@ActionDetails@FileExplorerTelemetry@@UAEIXZ @ 0x69A3F670 (-GetRibbonCommandId@ActionDetails@FileExplorerTelemetry@@UAEIXZ.c)
 *     ?GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetry@@UAE?AW4UI_EXECUTIONVERB@@XZ @ 0x69A3F690 (-GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetry@@UAE-AW4UI_EXECUTIONVERB@@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall FileExplorerTelemetry::ActionDetails::EnsureDataReadyForTelemetry(
        FileExplorerTelemetry::ActionDetails *this)
{
  if ( !*((_BYTE *)this + 176) )
    (*(void (__thiscall **)(FileExplorerTelemetry::ActionDetails *))(*(_DWORD *)this + 16))(this);
  *((_BYTE *)this + 176) = 1;
}
