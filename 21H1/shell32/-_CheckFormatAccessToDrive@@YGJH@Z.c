/*
 * XREFs of ?_CheckFormatAccessToDrive@@YGJH@Z @ 0x69A6B386
 * Callers:
 *     _SHFormatDrive@16 @ 0x69A6CC00 (_SHFormatDrive@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _CheckFormatAccessToDrive(__int16 a1)
{
  int v1; // edi
  HANDLE FileW; // esi
  signed int LastError; // eax
  bool v4; // sf
  DWORD BytesReturned; // [esp+Ch] [ebp-18h] BYREF
  WCHAR FileName[8]; // [esp+10h] [ebp-14h] BYREF

  wcscpy(FileName, L"\\\\.\\A:");
  FileName[4] += a1;
  v1 = -2147024891;
  FileW = CreateFileW(FileName, 0xC0000000, 3u, 0, 3u, 0, 0);
  if ( FileW != (HANDLE)-1 )
  {
    if ( DeviceIoControl(FileW, 0x90083u, 0, 0, 0, 0, &BytesReturned, 0) )
      goto LABEL_7;
    LastError = GetLastError();
    v4 = LastError < 0;
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
      v4 = LastError < 0;
    }
    if ( v4 && LastError == -2147024809 )
LABEL_7:
      v1 = 0;
    CloseHandle(FileW);
  }
  return v1;
}
