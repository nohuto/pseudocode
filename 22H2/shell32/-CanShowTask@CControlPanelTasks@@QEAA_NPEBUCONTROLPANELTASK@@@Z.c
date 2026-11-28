/*
 * XREFs of ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x1800F09D8
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x1800F05C0 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z @ 0x1803A9DD8 (-GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CControlPanelTasks::CanShowTask(CControlPanelTasks *this, const struct CONTROLPANELTASK *a2)
{
  char v2; // bl
  __int64 v4; // rcx
  int v6; // eax
  int v7; // ecx
  int v8; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v4 = *((_QWORD *)a2 + 7);
    if ( !v4 )
      return 1;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v4 + 24LL))(
           v4,
           *((_QWORD *)this + 14),
           *((unsigned int *)this + 30),
           &v8);
    v7 = v8;
    if ( v6 < 0 )
      v7 = 0;
    if ( v7 )
      return 1;
  }
  return v2;
}
