/*
 * XREFs of SetThreadIdealProcessor @ 0x18008BA20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

DWORD __stdcall SetThreadIdealProcessor(HANDLE hThread, DWORD dwIdealProcessor)
{
  NTSTATUS v2; // eax
  DWORD v3; // ebx
  DWORD ThreadInformation; // [rsp+38h] [rbp+10h] BYREF

  ThreadInformation = dwIdealProcessor;
  v2 = NtSetInformationThread(hThread, ThreadIdealProcessor, &ThreadInformation, 4u);
  if ( v2 >= 0 )
    return v2;
  v3 = -1;
  BaseSetLastNTError(v2);
  return v3;
}
