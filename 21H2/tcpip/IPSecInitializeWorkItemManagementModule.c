/*
 * XREFs of IPSecInitializeWorkItemManagementModule @ 0x1C024DF68
 * Callers:
 *     IPSecInitAllModules @ 0x1C023C230 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C014C288 (WfpCreateLookasideListSimple.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializeWorkItemManagementModule(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx

  WfpCreateLookasideListSimple(&gIPSecWorkItemModule, 0x20uLL, 0x69777049u);
  KeInitializeSpinLock(&qword_1C020B600);
  v2 = 0LL;
  IoWorkItem = IoAllocateWorkItem(gIPSec);
  if ( IoWorkItem )
  {
    dword_1C020B618 = 0;
    dword_1C020B61C = 0;
    qword_1C020B610 = (__int64)&qword_1C020B608;
    qword_1C020B608 = (__int64)&qword_1C020B608;
    *a1 = 1;
  }
  else
  {
    v2 = WfpReportSysErrorAsNtStatus(v3, (int)"IoAllocateWorkItem", -1073741801);
  }
  if ( v2 )
  {
    if ( IoWorkItem )
    {
      IoFreeWorkItem(IoWorkItem);
      IoWorkItem = 0LL;
    }
    WfpReportErrorIPSec(v2, "IPSecInitializeWorkItemManagementModule");
  }
  return v2;
}
