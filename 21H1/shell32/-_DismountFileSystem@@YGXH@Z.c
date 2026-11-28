/*
 * XREFs of ?_DismountFileSystem@@YGXH@Z @ 0x69A6B4EC
 * Callers:
 *     ?ShowFormatInitErrorDialog@@YGHHJPAUHWND__@@HPBG@Z @ 0x69A6A9DA (-ShowFormatInitErrorDialog@@YGHHJPAUHWND__@@HPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall _DismountFileSystem(__int16 a1)
{
  HANDLE FileW; // esi
  DWORD BytesReturned; // [esp+8h] [ebp-18h] BYREF
  WCHAR FileName[8]; // [esp+Ch] [ebp-14h] BYREF

  wcscpy(FileName, L"\\\\.\\A:");
  FileName[4] += a1;
  FileW = CreateFileW(FileName, 0xC0000000, 3u, 0, 3u, 0x80u, 0);
  if ( FileW != (HANDLE)-1 )
  {
    BytesReturned = 0;
    DeviceIoControl(FileW, 0x90018u, 0, 0, 0, 0, &BytesReturned, 0);
    DeviceIoControl(FileW, 0x90020u, 0, 0, 0, 0, &BytesReturned, 0);
    CloseHandle(FileW);
  }
}
