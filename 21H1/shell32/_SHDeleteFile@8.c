/*
 * XREFs of _SHDeleteFile@8 @ 0x69A11DD0
 * Callers:
 *     ?RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z @ 0x69C15550 (-RemoveItem@CFSTransfer@@UAGJPAUIShellItem@@K@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _SHFastDeleteFile@8 @ 0x69A11EE9 (_SHFastDeleteFile@8.c)
 */

int __thiscall SHDeleteFile(LPCWSTR lpFileName)
{
  int v2; // esi
  NTSTATUS LastNtStatus; // eax
  DWORD FileAttributesW; // eax
  NTSTATUS v6; // eax

  v2 = SHFastDeleteFile(lpFileName);
  if ( !v2 )
  {
    LastNtStatus = RtlGetLastNtStatus();
    if ( LastNtStatus != -1073741738 )
    {
      if ( LastNtStatus != -1073741535 )
        return v2;
      FileAttributesW = GetFileAttributesW(lpFileName);
      if ( FileAttributesW != -1 && (FileAttributesW & 1) != 0 )
      {
        if ( SetFileAttributesW(lpFileName, FileAttributesW & 0xFFFFFFFE) )
          v2 = SHFastDeleteFile(lpFileName);
        v6 = RtlGetLastNtStatus();
        if ( v2 )
          goto LABEL_4;
        if ( v6 != -1073741535 )
          return v2;
      }
      SetLastError(0x20u);
      return v2;
    }
    v2 = 1;
  }
LABEL_4:
  if ( !IsNotifySuspended() )
    SHChangeNotify(4, 5u, lpFileName, 0);
  return v2;
}
