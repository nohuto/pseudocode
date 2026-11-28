/*
 * XREFs of sub_18052D190 @ 0x18052D190
 * Callers:
 *     sub_18052CFD8 @ 0x18052CFD8 (sub_18052CFD8.c)
 *     sub_18052D0B4 @ 0x18052D0B4 (sub_18052D0B4.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_18052D190(const WCHAR *a1, HLOCAL *a2, DWORD *a3)
{
  HANDLE FileW; // rax
  void *v6; // rsi
  DWORD FileSize; // eax
  __int64 v8; // rcx
  bool v9; // zf
  int v10; // ebx
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-18h] BYREF
  DWORD FileSizeHigh; // [rsp+78h] [rbp+20h] BYREF

  FileW = CreateFileW(a1, 1u, 1u, 0LL, 3u, 0x80u, 0LL);
  v6 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    return (unsigned int)sub_1800B4744();
  }
  else
  {
    FileSizeHigh = 0;
    FileSize = GetFileSize(FileW, &FileSizeHigh);
    v9 = FileSizeHigh == 0;
    *a3 = FileSize;
    if ( !v9 || FileSize == -1 )
    {
      v10 = -2147023890;
    }
    else
    {
      v10 = sub_1800484CC(v8, 64, FileSize, a2);
      if ( v10 >= 0 )
      {
        if ( ReadFile(v6, *a2, *a3, &NumberOfBytesRead, 0LL) )
        {
          if ( NumberOfBytesRead != *a3 )
          {
            LocalFree(*a2);
            *a2 = 0LL;
            v10 = -2147467259;
          }
        }
        else
        {
          LocalFree(*a2);
          *a2 = 0LL;
          v10 = sub_1800B4744();
        }
      }
    }
    CloseHandle(v6);
  }
  return (unsigned int)v10;
}
