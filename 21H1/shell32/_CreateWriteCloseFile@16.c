/*
 * XREFs of _CreateWriteCloseFile@16 @ 0x69A11CF0
 * Callers:
 *     ?ResolveShortNameCollisions@@YGHPBG0PBU_WIN32_FIND_DATAW@@@Z @ 0x69C15796 (-ResolveShortNameCollisions@@YGHPBG0PBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 */

int __fastcall CreateWriteCloseFile(int a1, const WCHAR *a2, int a3, int a4)
{
  int v4; // esi
  HANDLE FileW; // edi

  v4 = 0;
  FileW = CreateFileW(a2, 0xC0000000, 3u, 0, 2u, 0, 0);
  if ( FileW != (HANDLE)-1 )
  {
    if ( !IsNotifySuspended() )
      SHChangeNotify(2, 5u, a2, 0);
    CloseHandle(FileW);
    return 1;
  }
  return v4;
}
