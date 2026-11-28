/*
 * XREFs of ?MonitorOffWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1400381B0
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x140005548 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 */

void __fastcall MonitorOffWorkerCallback(PTP_CALLBACK_INSTANCE a1, CSession *a2, PTP_WORK a3)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids);
  }
  CSession::WaitForAsyncSwitchDesktop(a2);
  NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids);
  }
}
