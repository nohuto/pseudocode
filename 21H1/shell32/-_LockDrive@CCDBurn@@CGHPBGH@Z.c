/*
 * XREFs of ?_LockDrive@CCDBurn@@CGHPBGH@Z @ 0x69A31BCB
 * Callers:
 *     ?Start@CCDBurn@@UAGJIPAPAXPAI@Z @ 0x6996D9D0 (-Start@CCDBurn@@UAGJIPAPAXPAI@Z.c)
 *     ?_LockCurrentDrive@CCDBurn@@AAEJHH@Z @ 0x69A31B06 (-_LockCurrentDrive@CCDBurn@@AAEJHH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __fastcall CCDBurn::_LockDrive(const WCHAR *a1, int a2)
{
  BOOL v2; // esi
  HANDLE FileW; // edi
  DWORD BytesReturned; // [esp+Ch] [ebp-Ch] BYREF
  bool InBuffer; // [esp+13h] [ebp-5h] BYREF

  v2 = 0;
  FileW = CreateFileW(a1, 0x80000000, 7u, 0, 3u, 0, 0);
  if ( FileW != (HANDLE)-1 )
  {
    InBuffer = a2 != 0;
    v2 = DeviceIoControl(FileW, 0x2D4804u, &InBuffer, 1u, 0, 0, &BytesReturned, 0);
    CloseHandle(FileW);
  }
  return v2;
}
