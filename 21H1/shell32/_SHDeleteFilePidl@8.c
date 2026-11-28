/*
 * XREFs of _SHDeleteFilePidl@8 @ 0x69A11E63
 * Callers:
 *     _Win32DeleteFile@4 @ 0x69A120D0 (_Win32DeleteFile@4.c)
 *     ?_DeleteOldRemovableLinks@@YGXXZ @ 0x69A949C5 (-_DeleteOldRemovableLinks@@YGXXZ.c)
 *     ?ResolveShortNameCollisions@@YGHPBG0PBU_WIN32_FIND_DATAW@@@Z @ 0x69C15796 (-ResolveShortNameCollisions@@YGHPBG0PBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?DDE_DeleteItem@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E400 (-DDE_DeleteItem@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 */

BOOL __thiscall SHDeleteFilePidl(LPCWSTR lpFileName)
{
  BOOL v2; // esi
  NTSTATUS LastNtStatus; // eax
  DWORD FileAttributesW; // eax
  NTSTATUS v6; // eax

  v2 = DeleteFileW(lpFileName);
  if ( !v2 )
  {
    LastNtStatus = RtlGetLastNtStatus();
    if ( LastNtStatus == -1073741738 )
    {
      v2 = 1;
      goto LABEL_4;
    }
    if ( LastNtStatus != -1073741535 )
      return v2;
    FileAttributesW = GetFileAttributesW(lpFileName);
    if ( FileAttributesW == -1
      || (FileAttributesW & 1) == 0
      || !SetFileAttributesW(lpFileName, FileAttributesW & 0xFFFFFFFE) )
    {
LABEL_13:
      SetLastError(0x20u);
      return v2;
    }
    v2 = DeleteFileW(lpFileName);
    v6 = RtlGetLastNtStatus();
    if ( !v2 )
    {
      if ( v6 != -1073741535 )
        return v2;
      goto LABEL_13;
    }
  }
LABEL_4:
  if ( !IsNotifySuspended() )
    SHChangeNotify(4, 5u, lpFileName, 0);
  return v2;
}
