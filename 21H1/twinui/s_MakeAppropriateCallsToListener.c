/*
 * XREFs of s_MakeAppropriateCallsToListener @ 0x1011BAA3
 * Callers:
 *     ?s_SendPendingNotifications@CImmersiveMonitorManager@@CGXPAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x100CB95F (-s_SendPendingNotifications@CImmersiveMonitorManager@@CGXPAV-$CCoSimpleArray@UPENDING_DISPLAY_CH.c)
 *     _lambda_2e81d130295aa48b8d2599a5896fde56_::operator() @ 0x1011BA34 (_lambda_2e81d130295aa48b8d2599a5896fde56_--operator().c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 */

int __fastcall s_MakeAppropriateCallsToListener(int a1, int a2, char a3, int a4, char a5)
{
  int v5; // esi
  int result; // eax

  v5 = a2;
  if ( (a3 & 1) != 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(a5);
    result = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)a1 + 12))(*(_DWORD *)(*(_DWORD *)a1 + 12), a1, v5);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      result = McTemplateU0q_EventWriteTransfer(a5);
    v5 = a2;
  }
  if ( (a3 & 2) != 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(a5);
    result = (*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)a1 + 16))(
               *(_DWORD *)(*(_DWORD *)a1 + 16),
               a1,
               v5,
               a4);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      return McTemplateU0q_EventWriteTransfer(a5);
  }
  return result;
}
