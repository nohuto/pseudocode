/*
 * XREFs of GetCommTimeouts @ 0x180125A20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18002EC00 (CloseHandle.c)
 *     CreateEventA @ 0x180058910 (CreateEventA.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

BOOL __stdcall GetCommTimeouts(HANDLE hFile, LPCOMMTIMEOUTS lpCommTimeouts)
{
  HANDLE EventA; // rdi
  BOOL result; // eax
  int Status; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  _DWORD OutputBuffer[6]; // [rsp+60h] [rbp-28h] BYREF

  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( !EventA )
    return 0;
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0020u, 0LL, 0, OutputBuffer, 0x14u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventA, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
    BaseSetLastNTError(Status);
    CloseHandle(EventA);
    return 0;
  }
  CloseHandle(EventA);
  result = 1;
  lpCommTimeouts->ReadIntervalTimeout = OutputBuffer[0];
  lpCommTimeouts->ReadTotalTimeoutMultiplier = OutputBuffer[1];
  lpCommTimeouts->ReadTotalTimeoutConstant = OutputBuffer[2];
  lpCommTimeouts->WriteTotalTimeoutMultiplier = OutputBuffer[3];
  lpCommTimeouts->WriteTotalTimeoutConstant = OutputBuffer[4];
  return result;
}
