/*
 * XREFs of ?DisplaySettingsChange@CLayoutManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x102C2340
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_UpdateWorkArea@CLayoutManager@@AAEJW4ZBID@@@Z @ 0x100FBBDD (-_UpdateWorkArea@CLayoutManager@@AAEJW4ZBID@@@Z.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 */

int __stdcall CLayoutManager::DisplaySettingsChange(int a1, int a2, char a3)
{
  int result; // eax

  result = 0;
  if ( (a3 & 1) != 0 )
  {
    result = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)a2 + 36))(
               *(_DWORD *)(*(_DWORD *)a2 + 36),
               a2,
               a1 + 44);
    if ( result >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0q_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)ImmersiveShell_LayoutManager_Invalidate,
          1);
      return CLayoutManager::_UpdateWorkArea(a1 - 52, 0);
    }
  }
  return result;
}
