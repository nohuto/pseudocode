/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x1C011F0C0
 * Callers:
 *     InetStartInspectionModule @ 0x1C011F164 (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_1C0209DA8 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 400;
  qword_1C0209DB0 = *(_QWORD *)(WfpGlobalPtr + 408);
  result = *(unsigned int *)(WfpGlobalPtr + 400);
  dword_1C0209DD4 = 0;
  dword_1C0209DB8 = result;
  dword_1C0209DBC = 80;
  dword_1C0209DC0 = 132;
  dword_1C0209DC4 = 224;
  dword_1C0209DC8 = 624;
  dword_1C0209DCC = 8;
  dword_1C0209DD0 = 360;
  dword_1C0209DD8 = 1;
  dword_1C0209DDC = 2;
  return result;
}
