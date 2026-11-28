/*
 * XREFs of ?_IsQuickRemovalPolicySet@@YGHH@Z @ 0x69A6BE13
 * Callers:
 *     ?ShowFormatInitErrorDialog@@YGHHJPAUHWND__@@HPBG@Z @ 0x69A6A9DA (-ShowFormatInitErrorDialog@@YGHHJPAUHWND__@@HPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __fastcall _IsQuickRemovalPolicySet(__int16 a1)
{
  BOOL v1; // ebx
  HANDLE FileW; // esi
  _BYTE OutBuffer[8]; // [esp+Ch] [ebp-20h] BYREF
  DWORD BytesReturned; // [esp+14h] [ebp-18h] BYREF
  WCHAR FileName[8]; // [esp+18h] [ebp-14h] BYREF

  v1 = 1;
  wcscpy(FileName, L"\\\\.\\A:");
  FileName[4] += a1;
  FileW = CreateFileW(FileName, 0x80000000, 3u, 0, 3u, 0x80u, 0);
  if ( FileW != (HANDLE)-1 )
  {
    if ( DeviceIoControl(FileW, 0x2D0C14u, 0, 0, OutBuffer, 8u, &BytesReturned, 0) )
      v1 = OutBuffer[6] != 0;
    CloseHandle(FileW);
  }
  return v1;
}
