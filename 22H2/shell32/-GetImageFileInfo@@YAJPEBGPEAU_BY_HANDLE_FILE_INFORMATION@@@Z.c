/*
 * XREFs of ?GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x1803BF2BC
 * Callers:
 *     ?GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z @ 0x1803BF050 (-GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z.c)
 *     ?_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z @ 0x1803C03E8 (-_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x180292A7C (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetImageFileInfo(const unsigned __int16 *a1, struct _BY_HANDLE_FILE_INFORMATION *a2)
{
  HANDLE FileW; // rax
  signed int Error; // edi
  char *v5; // rbx
  HANDLE hFile; // [rsp+40h] [rbp-18h] BYREF

  hFile = 0LL;
  FileW = CreateFileW(a1, 0x80u, 3u, 0LL, 3u, 0x2000080u, 0LL);
  Error = ResultFromWin32Handle(FileW, &hFile);
  v5 = (char *)hFile;
  if ( Error >= 0 )
  {
    if ( GetFileInformationByHandle(hFile, a2) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
  }
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  return (unsigned int)Error;
}
