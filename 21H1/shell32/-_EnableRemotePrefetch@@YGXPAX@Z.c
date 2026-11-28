/*
 * XREFs of ?_EnableRemotePrefetch@@YGXPAX@Z @ 0x69C1799B
 * Callers:
 *     ?_OpenFileWithRetry@CFSTransfer@@AAEJPBGKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C194E9 (-_OpenFileWithRetry@CFSTransfer@@AAEJPBGKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall _EnableRemotePrefetch(void *this)
{
  HANDLE EventW; // ecx
  _DWORD IoStatusBlock[2]; // [esp+8h] [ebp-1Ch] BYREF
  __int64 IoStatusBlock_8; // [esp+10h] [ebp-14h]
  HANDLE hObject; // [esp+18h] [ebp-Ch]
  DWORD NumberOfBytesTransferred; // [esp+1Ch] [ebp-8h] BYREF

  IoStatusBlock[1] = 0;
  IoStatusBlock_8 = 0LL;
  EventW = CreateEventW(0, 1, 0, 0);
  hObject = EventW;
  if ( EventW )
  {
    IoStatusBlock[0] = 259;
    if ( NtFsControlFile(
           this,
           EventW,
           0,
           ((unsigned __int8)EventW & 1) == 0 ? IoStatusBlock : 0,
           (PIO_STATUS_BLOCK)IoStatusBlock,
           0x1401C4u,
           dword_69893FD8,
           0x10u,
           0,
           0) == 259 )
    {
      NumberOfBytesTransferred = 0;
      GetOverlappedResult(this, (LPOVERLAPPED)IoStatusBlock, &NumberOfBytesTransferred, 1);
    }
    if ( hObject )
      CloseHandle(hObject);
  }
}
