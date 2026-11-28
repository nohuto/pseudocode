/*
 * XREFs of ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14002F4D8
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013AC0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002E7F0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140025AE0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 */

void __fastcall CSession::AsyncSwitchDesktop(__int64 a1, DWORD a2, unsigned int a3)
{
  PTP_WORK *v3; // rbx
  _TP_WORK *v5; // rcx
  NTSTATUS v8; // eax

  v3 = (PTP_WORK *)(a1 + 200);
  v5 = *(_TP_WORK **)(a1 + 200);
  if ( v5 )
  {
    TpWaitForWork(v5, 0);
    goto LABEL_3;
  }
  v8 = TpAllocWork(v3, (PTP_WORK_CALLBACK)SwitchDesktopWorkerCallback, &qword_1400D1788, 0LL);
  if ( v8 >= 0 )
  {
LABEL_3:
    qword_1400D1788 = a1;
    dword_1400D1790 = a2;
    dword_1400D1794 = a3;
    TpPostWork(*v3);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      48LL,
      &WPP_43de38fa503936b638e5d14bd3e2604f_Traceguids,
      (unsigned int)v8);
  }
  CSession::SwitchDesktop(a1, a2, 0LL, a3, 0);
}
