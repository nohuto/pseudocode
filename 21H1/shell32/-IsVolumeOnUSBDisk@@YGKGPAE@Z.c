/*
 * XREFs of ?IsVolumeOnUSBDisk@@YGKGPAE@Z @ 0x69CF383F
 * Callers:
 *     _GetUSB3DiskSpeedDisplayInformation@8 @ 0x69CF38FA (_GetUSB3DiskSpeedDisplayInformation@8.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __fastcall IsVolumeOnUSBDisk(unsigned __int16 a1, bool *a2)
{
  DWORD LastError; // ebx
  HANDLE FileW; // esi
  DWORD BytesReturned; // [esp+Ch] [ebp-48h] BYREF
  bool *v6; // [esp+10h] [ebp-44h]
  _BYTE OutBuffer[32]; // [esp+14h] [ebp-40h] BYREF
  _DWORD InBuffer[3]; // [esp+34h] [ebp-20h] BYREF
  WCHAR FileName[7]; // [esp+40h] [ebp-14h] BYREF
  char v10[2]; // [esp+4Eh] [ebp-6h] BYREF

  v6 = a2;
  wcscpy(FileName, L"\\\\.\\X:");
  StringCchPrintfW(v10, FileName, 7, L"\\\\.\\%c:", a1);
  LastError = 0;
  FileW = CreateFileW(FileName, 0, 3u, 0, 3u, 0x80u, 0);
  if ( FileW == (HANDLE)-1 )
  {
    *v6 = 0;
  }
  else
  {
    InBuffer[0] = 1;
    InBuffer[1] = 0;
    if ( DeviceIoControl(FileW, 0x2D1400u, InBuffer, 0xCu, OutBuffer, 0x20u, &BytesReturned, 0) )
      *v6 = OutBuffer[24] == 7;
    else
      LastError = GetLastError();
    CloseHandle(FileW);
  }
  return LastError;
}
