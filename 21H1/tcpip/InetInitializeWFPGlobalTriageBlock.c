/*
 * XREFs of InetInitializeWFPGlobalTriageBlock @ 0x1C0120B44
 * Callers:
 *     InetStartInspectionModule @ 0x1C0120BE8 (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 InetInitializeWFPGlobalTriageBlock()
{
  __int64 WfpGlobalPtr; // rax
  __int64 result; // rax

  WfpGlobalPtr = FeGetWfpGlobalPtr();
  dword_1C0209B48 = 16;
  gWfpGlobalTriageBlock = WfpGlobalPtr + 400;
  qword_1C0209B50 = *(_QWORD *)(WfpGlobalPtr + 408);
  result = *(unsigned int *)(WfpGlobalPtr + 400);
  dword_1C0209B74 = 0;
  dword_1C0209B58 = result;
  dword_1C0209B5C = 80;
  dword_1C0209B60 = 132;
  dword_1C0209B64 = 224;
  dword_1C0209B68 = 624;
  dword_1C0209B6C = 8;
  dword_1C0209B70 = 360;
  dword_1C0209B78 = 1;
  dword_1C0209B7C = 2;
  return result;
}
