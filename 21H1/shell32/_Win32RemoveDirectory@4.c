/*
 * XREFs of _Win32RemoveDirectory@4 @ 0x69A120F0
 * Callers:
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AAEJPBG_KKKKKKKPAPAX@Z @ 0x69C13522 (-DestinationCreateRetryLoop@CFSTransfer@@AAEJPBG_KKKKKKKPAPAX@Z.c)
 *     ?_RemoveDirectory@CFSTransfer@@AAEJPBG@Z @ 0x69C19AD3 (-_RemoveDirectory@CFSTransfer@@AAEJPBG@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 */

BOOL __stdcall Win32RemoveDirectory(LPCWSTR lpPathName)
{
  BOOL v1; // edi
  DWORD FileAttributesW; // eax
  DWORD v3; // ebx

  v1 = RemoveDirectoryW(lpPathName);
  if ( !v1 )
  {
    if ( RtlGetLastNtStatus() != -1073741535 )
      return v1;
    FileAttributesW = GetFileAttributesW(lpPathName);
    v3 = FileAttributesW;
    if ( FileAttributesW == -1 || (FileAttributesW & 1) == 0 )
      return v1;
    SetFileAttributesW(lpPathName, FileAttributesW & 0xFFFFFFFE);
    v1 = RemoveDirectoryW(lpPathName);
    if ( !v1 )
    {
      SetFileAttributesW(lpPathName, v3);
      return v1;
    }
  }
  if ( !IsNotifySuspended() )
    SHChangeNotify(16, 5u, lpPathName, 0);
  return v1;
}
