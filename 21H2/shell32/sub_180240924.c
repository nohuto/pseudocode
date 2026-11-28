/*
 * XREFs of sub_180240924 @ 0x180240924
 * Callers:
 *     sub_18024F82C @ 0x18024F82C (sub_18024F82C.c)
 *     SHSetLocalizedName @ 0x1802519E0 (SHSetLocalizedName.c)
 * Callees:
 *     sub_180051DC0 @ 0x180051DC0 (sub_180051DC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802AE9EC @ 0x1802AE9EC (sub_1802AE9EC.c)
 */

int sub_180240924(__int64 a1, ...)
{
  HANDLE FileW; // rax
  __int64 v2; // rbx
  void *v3; // rdi
  DWORD NumberOfBytesWritten; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+58h] [rbp-B0h] BYREF
  CHAR MultiByteStr[1024]; // [rsp+268h] [rbp+160h] BYREF
  WCHAR WideCharStr[1024]; // [rsp+668h] [rbp+560h] BYREF
  va_list va; // [rsp+EA0h] [rbp+D98h] BYREF

  va_start(va, a1);
  LODWORD(FileW) = sub_1802AE9EC();
  if ( (_DWORD)FileW )
  {
    sub_180051DC0(WideCharStr, 1024LL, a1, (__int64)va);
    v2 = -1LL;
    WideCharToMultiByte(0, 0x400u, WideCharStr, -1, MultiByteStr, 1024, 0LL, 0LL);
    LODWORD(FileW) = GetSystemWindowsDirectoryW(Buffer, 0x104u) - 1;
    if ( (unsigned int)FileW <= 0x103 )
    {
      LODWORD(FileW) = PathCchAppend(Buffer, 0x104uLL, L"Panther\\shellsetup.log");
      if ( (int)FileW >= 0 )
      {
        FileW = CreateFileW(Buffer, 0x40000000u, 3u, 0LL, 4u, 0x80u, 0LL);
        v3 = FileW;
        if ( FileW != (HANDLE)-1LL )
        {
          SetFilePointer(FileW, 0, 0LL, 2u);
          do
            ++v2;
          while ( MultiByteStr[v2] );
          WriteFile(v3, MultiByteStr, v2 + 1, &NumberOfBytesWritten, 0LL);
          LODWORD(FileW) = CloseHandle(v3);
        }
      }
    }
  }
  return (int)FileW;
}
