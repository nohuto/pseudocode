/*
 * XREFs of SetCommConfig @ 0x180125D40
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18002EC00 (CloseHandle.c)
 *     CreateEventA @ 0x180058910 (CreateEventA.c)
 *     SetCommState @ 0x180125F50 (SetCommState.c)
 */

BOOL __stdcall SetCommConfig(HANDLE hCommDev, LPCOMMCONFIG lpCC, DWORD dwSize)
{
  HANDLE EventA; // rdi
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  if ( lpCC->dwProviderOffset )
  {
    EventA = CreateEventA(0LL, 1, 0, 0LL);
    if ( !EventA )
      return 0;
    Status = NtDeviceIoControlFile(hCommDev, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0088u, lpCC, dwSize, 0LL, 0);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(EventA, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    if ( (Status & 0xC0000000) == 0xC0000000 )
    {
      CloseHandle(EventA);
      BaseSetLastNTError(Status);
      return 0;
    }
    CloseHandle(EventA);
  }
  return SetCommState(hCommDev, &lpCC->dcb);
}
