/*
 * XREFs of GetProcessorSystemCycleTime @ 0x180080660
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetProcessorSystemCycleTime(
        USHORT Group,
        PSYSTEM_PROCESSOR_CYCLE_TIME_INFORMATION Buffer,
        PDWORD ReturnedLength)
{
  int v3; // eax
  USHORT InputBuffer; // [rsp+40h] [rbp+8h] BYREF

  InputBuffer = Group;
  if ( ReturnedLength )
  {
    v3 = NtQuerySystemInformationEx(
           SystemProcessorCycleTimeInformation,
           &InputBuffer,
           2u,
           Buffer,
           *ReturnedLength,
           ReturnedLength);
    if ( v3 >= 0 )
      return 1;
    if ( v3 == -1073741820 )
      v3 = -1073741789;
    BaseSetLastNTError(v3);
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
  }
  return 0;
}
