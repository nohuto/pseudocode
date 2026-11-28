/*
 * XREFs of sub_1805441E8 @ 0x1805441E8
 * Callers:
 *     sub_18052E228 @ 0x18052E228 (sub_18052E228.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180543FC8 @ 0x180543FC8 (sub_180543FC8.c)
 *     sub_180544174 @ 0x180544174 (sub_180544174.c)
 */

__int64 __fastcall sub_1805441E8(__int64 a1, _QWORD *a2, DWORD *a3)
{
  signed int v5; // ebx
  WCHAR *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  WCHAR *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  char *v12; // r9
  WCHAR v13; // ax
  WCHAR *v14; // rax
  __int64 v15; // rcx
  WCHAR *v16; // rax
  __int64 v17; // rax
  WCHAR *v18; // rcx
  __int64 v19; // rdi
  __int64 v20; // rdx
  char *v21; // r8
  WCHAR v22; // ax
  WCHAR *v23; // rax
  HANDLE FileW; // rax
  void *v25; // r14
  DWORD FileSize; // eax
  DWORD v27; // edi
  __int64 v28; // rcx
  void *v29; // rsi
  signed int v30; // eax
  signed int LastError; // eax
  DWORD FileSizeHigh; // [rsp+40h] [rbp-C0h] BYREF
  DWORD NumberOfBytesRead; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR FileName[264]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v37[264]; // [rsp+260h] [rbp+160h] BYREF

  v5 = sub_180543FC8(a1, v37);
  if ( v5 >= 0 )
  {
    v5 = sub_180544174((char *)FileName);
    if ( v5 >= 0 )
    {
      v6 = FileName;
      v7 = 260LL;
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v7;
      }
      while ( v7 );
      v5 = v7 == 0 ? 0x80070057 : 0;
      if ( v7 )
        v8 = 260 - v7;
      else
        v8 = 0LL;
      if ( v7 )
      {
        v9 = &FileName[v8];
        v10 = 260 - v8;
        if ( v8 != 260 )
        {
          v11 = 2147483646LL;
          v12 = (char *)((char *)L"\\" - (char *)v9);
          do
          {
            if ( !v11 )
              break;
            v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
            if ( !v13 )
              break;
            *v9 = v13;
            --v11;
            ++v9;
            --v10;
          }
          while ( v10 );
        }
        v14 = v9 - 1;
        if ( v10 )
          v14 = v9;
        v5 = v10 == 0 ? 0x8007007A : 0;
        *v14 = 0;
      }
      if ( v5 >= 0 )
      {
        v5 = sub_1800AF960(FileName, 260LL, (__int64)v37);
        if ( v5 >= 0 )
        {
          v15 = 260LL;
          v16 = FileName;
          do
          {
            if ( !*v16 )
              break;
            ++v16;
            --v15;
          }
          while ( v15 );
          v5 = v15 == 0 ? 0x80070057 : 0;
          if ( v15 )
            v17 = 260 - v15;
          else
            v17 = 0LL;
          if ( v15 )
          {
            v18 = &FileName[v17];
            v19 = 260 - v17;
            if ( 260 != v17 )
            {
              v20 = 2147483646LL;
              v21 = (char *)((char *)L".dat" - (char *)v18);
              do
              {
                if ( !v20 )
                  break;
                v22 = *(WCHAR *)((char *)v18 + (_QWORD)v21);
                if ( !v22 )
                  break;
                *v18 = v22;
                --v20;
                ++v18;
                --v19;
              }
              while ( v19 );
            }
            v23 = v18 - 1;
            if ( v19 )
              v23 = v18;
            v5 = v19 == 0 ? 0x8007007A : 0;
            *v23 = 0;
          }
          if ( v5 >= 0 )
          {
            FileW = CreateFileW(FileName, 1u, 1u, 0LL, 3u, 0x80u, 0LL);
            v25 = FileW;
            if ( FileW == (HANDLE)-1LL )
            {
              LastError = GetLastError();
              v5 = LastError;
              if ( LastError > 0 )
                return (unsigned __int16)LastError | 0x80070000;
            }
            else
            {
              FileSizeHigh = 0;
              FileSize = GetFileSize(FileW, &FileSizeHigh);
              v27 = FileSize;
              if ( FileSizeHigh || (v28 = FileSize - 1, (unsigned int)v28 > 0xFFFFFFFD) )
              {
                v5 = -2147023890;
              }
              else
              {
                v5 = sub_1800484CC(v28, 64, FileSize, &lpBuffer);
                if ( v5 >= 0 )
                {
                  v29 = lpBuffer;
                  if ( ReadFile(v25, lpBuffer, v27, &NumberOfBytesRead, 0LL) )
                  {
                    if ( NumberOfBytesRead == v27 )
                    {
                      *a2 = v29;
                      v29 = 0LL;
                      *a3 = v27;
                    }
                    else
                    {
                      v5 = -2147467259;
                    }
                  }
                  else
                  {
                    v30 = GetLastError();
                    v5 = v30;
                    if ( v30 > 0 )
                      v5 = (unsigned __int16)v30 | 0x80070000;
                  }
                  LocalFree(v29);
                }
              }
              CloseHandle(v25);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
