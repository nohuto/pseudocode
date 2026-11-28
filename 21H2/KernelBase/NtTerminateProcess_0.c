/*
 * XREFs of NtTerminateProcess_0 @ 0x18008F198
 * Callers:
 *     __raise_securityfailure @ 0x18008ED74 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x18008EDA0 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall NtTerminateProcess_0(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  return NtTerminateProcess(ProcessHandle, ExitStatus);
}
