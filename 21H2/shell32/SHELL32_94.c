/*
 * XREFs of SHELL32_94 @ 0x1801D8CF0
 * Callers:
 *     sub_1804646B8 @ 0x1804646B8 (sub_1804646B8.c)
 *     sub_18046C8F0 @ 0x18046C8F0 (sub_18046C8F0.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 */

__int64 __fastcall SHELL32_94(const WCHAR *dwItem1)
{
  unsigned int v2; // esi
  DWORD FileAttributesW; // eax
  DWORD v4; // edi

  v2 = RemoveDirectoryW(dwItem1);
  if ( !v2 )
  {
    if ( RtlGetLastNtStatus() != -1073741535 )
      return v2;
    FileAttributesW = GetFileAttributesW(dwItem1);
    v4 = FileAttributesW;
    if ( FileAttributesW == -1 || (FileAttributesW & 1) == 0 )
      return v2;
    SetFileAttributesW(dwItem1, FileAttributesW & 0xFFFFFFFE);
    v2 = RemoveDirectoryW(dwItem1);
    if ( !v2 )
    {
      SetFileAttributesW(dwItem1, v4);
      return v2;
    }
  }
  if ( !(unsigned int)SHCORE_284() )
    SHChangeNotify(16, 5u, dwItem1, 0LL);
  return v2;
}
