/*
 * XREFs of BasepRemotePrefetchSource @ 0x1800E2414
 * Callers:
 *     BasepCopyFileExW @ 0x180056820 (BasepCopyFileExW.c)
 * Callees:
 *     CloseHandle @ 0x18002EC00 (CloseHandle.c)
 *     CreateEventA @ 0x180058900 (CreateEventA.c)
 *     GetOverlappedResultEx @ 0x180072560 (GetOverlappedResultEx.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

_BOOL8 __fastcall BasepRemotePrefetchSource(unsigned __int64 FileHandle, int a2)
{
  int v2; // eax
  BOOL v5; // ebx
  struct _OVERLAPPED *p_IoStatusBlock; // r9
  NTSTATUS v7; // eax
  DWORD NumberOfBytesTransferred; // [rsp+50h] [rbp-9h] BYREF
  struct _OVERLAPPED IoStatusBlock; // [rsp+58h] [rbp-1h] BYREF
  _QWORD InputBuffer[2]; // [rsp+78h] [rbp+1Fh] BYREF
  int v12; // [rsp+88h] [rbp+2Fh]
  int v13; // [rsp+8Ch] [rbp+33h]

  InputBuffer[0] = 1793LL;
  IoStatusBlock.hEvent = 0LL;
  v2 = 0;
  InputBuffer[1] = 5633LL;
  if ( a2 )
    v2 = a2;
  v12 = 3;
  v13 = v2;
  *(_OWORD *)&IoStatusBlock.InternalHigh = 0LL;
  v5 = 0;
  IoStatusBlock.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( IoStatusBlock.hEvent )
  {
    p_IoStatusBlock = &IoStatusBlock;
    IoStatusBlock.Internal = 259LL;
    if ( ((__int64)IoStatusBlock.hEvent & 1) != 0 )
      p_IoStatusBlock = 0LL;
    v7 = NtFsControlFile(
           (HANDLE)FileHandle,
           IoStatusBlock.hEvent,
           0LL,
           p_IoStatusBlock,
           (PIO_STATUS_BLOCK)&IoStatusBlock,
           0x1401C4u,
           InputBuffer,
           a2 != 0 ? 24 : 16,
           0LL,
           0);
    if ( v7 >= 0 )
      v5 = v7 != 259
        || GetOverlappedResultEx((HANDLE)(FileHandle | 1), &IoStatusBlock, &NumberOfBytesTransferred, 0xFFFFFFFF, 0);
    if ( IoStatusBlock.hEvent )
      CloseHandle(IoStatusBlock.hEvent);
  }
  return v5;
}
