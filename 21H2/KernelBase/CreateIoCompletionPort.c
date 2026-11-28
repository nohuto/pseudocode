/*
 * XREFs of CreateIoCompletionPort @ 0x18007ACE0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

HANDLE __stdcall CreateIoCompletionPort(
        HANDLE FileHandle,
        HANDLE ExistingCompletionPort,
        ULONG_PTR CompletionKey,
        DWORD NumberOfConcurrentThreads)
{
  int v7; // eax
  int v8; // eax
  _QWORD FileInformation[2]; // [rsp+30h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+10h] BYREF

  Handle = ExistingCompletionPort;
  if ( ExistingCompletionPort
    || (v7 = NtCreateIoCompletion(&Handle, 0x1F0003u, 0LL, NumberOfConcurrentThreads), v7 >= 0) )
  {
    if ( FileHandle == (HANDLE)-1LL )
    {
      if ( ExistingCompletionPort )
      {
        Handle = 0LL;
        BaseSetLastNTError(-1073741811);
      }
      return Handle;
    }
    FileInformation[0] = Handle;
    FileInformation[1] = CompletionKey;
    v8 = NtSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x10u, FileCompletionInformation);
    if ( v8 >= 0 )
      return Handle;
    BaseSetLastNTError(v8);
    if ( !ExistingCompletionPort )
      NtClose(Handle);
  }
  else
  {
    BaseSetLastNTError(v7);
  }
  return 0LL;
}
