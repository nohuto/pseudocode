/*
 * XREFs of ?Rename@CMountPointRename@@UAGJPBG0@Z @ 0x69B57AF0
 * Callers:
 *     <none>
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 */

unsigned int __stdcall CMountPointRename::Rename(CMountPointRename *this, LPCWSTR lpRootPathName, LPCWSTR lpVolumeName)
{
  unsigned int v3; // esi
  signed int LastError; // eax
  bool v5; // sf

  v3 = 0;
  if ( SetVolumeLabelW(lpRootPathName, lpVolumeName) )
  {
    SHChangeNotify(0x20000, 5u, lpRootPathName, lpRootPathName);
  }
  else
  {
    LastError = GetLastError();
    v3 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return v3;
}
