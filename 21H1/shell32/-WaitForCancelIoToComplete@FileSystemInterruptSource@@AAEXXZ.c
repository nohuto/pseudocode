/*
 * XREFs of ?WaitForCancelIoToComplete@FileSystemInterruptSource@@AAEXXZ @ 0x69946A35
 * Callers:
 *     ?v_CloseHandle@FileSystemInterruptSource@@EAEXXZ @ 0x69946990 (-v_CloseHandle@FileSystemInterruptSource@@EAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall FileSystemInterruptSource::WaitForCancelIoToComplete(FileSystemInterruptSource *this)
{
  DWORD NumberOfBytesTransferred; // [esp+4h] [ebp-8h] BYREF

  if ( *((_BYTE *)this + 2208) )
  {
    GetOverlappedResult(*((HANDLE *)this + 29), (LPOVERLAPPED)this + 68, &NumberOfBytesTransferred, 1);
    *((_BYTE *)this + 2208) = 0;
  }
}
