/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x1C0120830
 * Callers:
 *     InetStartInspectionModule @ 0x1C01208D4 (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_1C020AFC8 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 400;
  qword_1C020AFD0 = *(_QWORD *)(WfpGlobalPtr + 408);
  result = *(unsigned int *)(WfpGlobalPtr + 400);
  dword_1C020AFF4 = 0;
  dword_1C020AFD8 = result;
  dword_1C020AFDC = 80;
  dword_1C020AFE0 = 132;
  dword_1C020AFE4 = 224;
  dword_1C020AFE8 = 624;
  dword_1C020AFEC = 8;
  dword_1C020AFF0 = 360;
  dword_1C020AFF8 = 1;
  dword_1C020AFFC = 2;
  return result;
}
