/*
 * XREFs of sub_1801D8844 @ 0x1801D8844
 * Callers:
 *     sub_1804670F0 @ 0x1804670F0 (sub_1804670F0.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1801D8A14 @ 0x1801D8A14 (sub_1801D8A14.c)
 */

__int64 __fastcall sub_1801D8844(LPCWSTR lpFileName)
{
  unsigned int v2; // ebx
  NTSTATUS LastNtStatus; // eax
  DWORD FileAttributesW; // eax
  NTSTATUS v6; // eax

  v2 = sub_1801D8A14(lpFileName);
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
          v2 = sub_1801D8A14(lpFileName);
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
  if ( !(unsigned int)SHCORE_284() )
    SHChangeNotify(4, 5u, lpFileName, 0LL);
  return v2;
}
