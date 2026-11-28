/*
 * XREFs of _SHCompressFile@8 @ 0x69B81F5A
 * Callers:
 *     ?CompressFile@CFilePropSheetPageHelper@@UAGJPBGH@Z @ 0x69B6B3B0 (-CompressFile@CFilePropSheetPageHelper@@UAGJPBGH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __fastcall SHCompressFile(LPCWSTR lpFileName, DWORD a2)
{
  BOOL v4; // ebx
  DWORD FileAttributesW; // eax
  DWORD v6; // edi
  HANDLE FileW; // esi
  DWORD LastError; // esi
  bool v11; // [esp+13h] [ebp-Dh]
  DWORD BytesReturned; // [esp+14h] [ebp-Ch] BYREF
  unsigned int InBuffer; // [esp+18h] [ebp-8h] BYREF

  BytesReturned = a2;
  v4 = 0;
  FileAttributesW = GetFileAttributesW(lpFileName);
  InBuffer = FileAttributesW;
  if ( FileAttributesW != -1 )
  {
    if ( (FileAttributesW & 0x4000) != 0 || ((FileAttributesW >> 11) & 1) == a2 )
    {
      return 1;
    }
    else
    {
      v11 = 0;
      if ( (FileAttributesW & 1) != 0 )
      {
        InBuffer = FileAttributesW & 0xFFFFFFFE;
        v11 = SetFileAttributesW(lpFileName, FileAttributesW & 0xFFFFFFFE);
        v6 = InBuffer | 1;
      }
      else
      {
        v6 = InBuffer;
      }
      FileW = CreateFileW(lpFileName, 3u, 3u, 0, 3u, 0xA000000u, 0);
      if ( FileW != (HANDLE)-1 )
      {
        LOWORD(InBuffer) = BytesReturned != 0;
        v4 = DeviceIoControl(FileW, 0x9C040u, &InBuffer, 2u, 0, 0, &BytesReturned, 0);
        CloseHandle(FileW);
      }
      if ( v11 )
      {
        LastError = GetLastError();
        SetFileAttributesW(lpFileName, v6);
        SetLastError(LastError);
      }
    }
  }
  return v4;
}
