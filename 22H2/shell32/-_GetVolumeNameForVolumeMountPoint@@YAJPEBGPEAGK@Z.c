/*
 * XREFs of ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x1803993D4
 * Callers:
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18038BC98 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A57FC (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetVolumeNameForVolumeMountPoint(char *a1, LPWSTR lpszVolumeName)
{
  int v3; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = StringCchCopyW((char *)pszPath, 261LL, a1);
  if ( v3 >= 0 )
  {
    v3 = PathCchAddBackslash(pszPath, 0x105uLL);
    if ( v3 >= 0 && !GetVolumeNameForVolumeMountPointW(pszPath, lpszVolumeName, 0x104u) )
      return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)v3;
}
