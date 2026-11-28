/*
 * XREFs of ?_RemoveDirectory@CFSTransfer@@AAEJPBG@Z @ 0x69C19AD3
 * Callers:
 *     ?LeaveFolder@CFSTransfer@@UAGJPAUIShellItem@@@Z @ 0x69C14800 (-LeaveFolder@CFSTransfer@@UAGJPAUIShellItem@@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69C15550 (-RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z.c)
 * Callees:
 *     _Win32RemoveDirectory@4 @ 0x69A120F0 (_Win32RemoveDirectory@4.c)
 *     ?AvoidCurrentDirectory@@YGXPBG@Z @ 0x69C12399 (-AvoidCurrentDirectory@@YGXPBG@Z.c)
 */

unsigned int __thiscall CFSTransfer::_RemoveDirectory(CFSTransfer *this, char *lpPathName)
{
  unsigned int v2; // esi
  signed int LastError; // eax
  bool v4; // sf

  v2 = 0;
  AvoidCurrentDirectory(lpPathName);
  if ( !Win32RemoveDirectory((LPCWSTR)lpPathName) )
  {
    LastError = GetLastError();
    v2 = LastError;
    v4 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v4 = 1;
    }
    if ( !v4 )
      return -2147467259;
  }
  return v2;
}
