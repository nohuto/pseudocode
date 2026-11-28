/*
 * XREFs of GetNumaNodeProcessorMaskEx @ 0x18012B7A0
 * Callers:
 *     AllocateUserPhysicalPagesNuma @ 0x180121DA0 (AllocateUserPhysicalPagesNuma.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetNumaNodeProcessorMaskEx(USHORT Node, PGROUP_AFFINITY ProcessorMask)
{
  __int64 v3; // rbx
  int v4; // eax
  BOOL result; // eax
  _DWORD SystemInformation[262]; // [rsp+20h] [rbp-418h] BYREF
  ULONG v7; // [rsp+450h] [rbp+18h] BYREF

  v3 = Node;
  v4 = NtQuerySystemInformation(SystemNumaProcessorMap, SystemInformation, 0x408u, &v7);
  if ( v4 < 0 )
  {
    BaseSetLastNTError(v4);
    return 0;
  }
  if ( (unsigned int)v3 > SystemInformation[0] )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  result = 1;
  *ProcessorMask = *(PGROUP_AFFINITY)&SystemInformation[4 * v3 + 2];
  return result;
}
