/*
 * XREFs of ProcessIdToHandle @ 0x180124714
 * Callers:
 *     DebugActiveProcess @ 0x1801245E0 (DebugActiveProcess.c)
 *     DebugActiveProcessStop @ 0x180124670 (DebugActiveProcessStop.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

HANDLE __fastcall ProcessIdToHandle(int a1)
{
  HANDLE ProcessId; // rax
  __int64 v2; // rbx
  int v3; // eax
  _CLIENT_ID ClientId; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE ProcessHandle; // [rsp+78h] [rbp+18h] BYREF

  if ( a1 == -1 )
    ProcessId = CsrGetProcessId();
  else
    ProcessId = (HANDLE)a1;
  v2 = 0LL;
  ClientId.UniqueProcess = ProcessId;
  ClientId.UniqueThread = 0LL;
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = NtOpenProcess(&ProcessHandle, 0xC3Au, &ObjectAttributes, &ClientId);
  if ( v3 >= 0 )
    return ProcessHandle;
  BaseSetLastNTError(v3);
  return (HANDLE)v2;
}
