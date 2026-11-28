/*
 * XREFs of PrefetchFile @ 0x6992F93D
 * Callers:
 *     ?Init@CTranscodedImage@@UAEJPBG_N11@Z @ 0x69914820 (-Init@CTranscodedImage@@UAEJPBG_N11@Z.c)
 *     ?_LoadFileIntoMemory@CMemoryCachedImage@@IAEJPBGPAX@Z @ 0x6992F855 (-_LoadFileIntoMemory@CMemoryCachedImage@@IAEJPBGPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall PrefetchFile(LPCWSTR lpFileName, DWORD a2, int a3)
{
  signed int v3; // esi
  HANDLE FileW; // eax
  void *v6; // ebx
  DWORD LowPart; // eax
  DWORD v8; // ebx
  DWORD v9; // esi
  const void *v10; // eax
  HANDLE CurrentProcess; // eax
  signed int LastError; // eax
  bool v14; // sf
  signed int v15; // eax
  bool v16; // sf
  signed int v17; // eax
  bool v18; // sf
  signed int v19; // eax
  bool v20; // sf
  signed int v21; // eax
  bool v22; // sf
  ULONG_PTR v23; // [esp-Ch] [ebp-40h]
  SIZE_T v24; // [esp-4h] [ebp-38h]
  LPCVOID lpBaseAddress; // [esp+Ch] [ebp-28h]
  HANDLE hFileMappingObject; // [esp+10h] [ebp-24h]
  HANDLE hObject; // [esp+14h] [ebp-20h]
  _DWORD v28[2]; // [esp+18h] [ebp-1Ch] BYREF
  LARGE_INTEGER FileSize; // [esp+20h] [ebp-14h] BYREF

  v3 = 0;
  FileW = CreateFileW(lpFileName, 0x80000000, 1u, 0, 3u, 0x80u, 0);
  v6 = FileW;
  hObject = FileW;
  if ( FileW == (HANDLE)-1 )
  {
    LastError = GetLastError();
    v3 = LastError;
    v14 = LastError < 0;
    if ( LastError > 0 )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
      v14 = 1;
    }
    if ( !v14 )
      return -2147467259;
  }
  else
  {
    hFileMappingObject = CreateFileMappingW(FileW, 0, 2u, 0, 0, 0);
    if ( hFileMappingObject )
    {
      FileSize.QuadPart = 0LL;
      if ( GetFileSizeEx(v6, &FileSize) )
      {
        if ( FileSize.HighPart < 0 )
        {
          LowPart = FileSize.LowPart;
        }
        else if ( FileSize.HighPart > 0 || (LowPart = FileSize.LowPart, FileSize.LowPart > 0x40000000) )
        {
          LowPart = 0x40000000;
          FileSize.QuadPart = 0x40000000LL;
        }
        if ( !a2 || a2 >= LowPart )
          a2 = LowPart;
        v8 = 0;
        do
        {
          if ( v8 >= a2 )
            break;
          v9 = a2 - v8;
          if ( a2 < v8 )
            v9 = a2;
          LODWORD(v24) = v9;
          v10 = MapViewOfFile(hFileMappingObject, 4u, 0, v8, v24);
          lpBaseAddress = v10;
          if ( v10 )
          {
            v28[0] = v10;
            HIDWORD(v23) = v28;
            LODWORD(v23) = 1;
            v28[1] = v9;
            CurrentProcess = GetCurrentProcess();
            if ( PrefetchVirtualMemory(CurrentProcess, v23, 0, HIDWORD(v24)) )
            {
              v3 = 0;
            }
            else
            {
              v19 = GetLastError();
              v3 = v19;
              v20 = v19 < 0;
              if ( v19 > 0 )
              {
                v3 = (unsigned __int16)v19 | 0x80070000;
                v20 = 1;
              }
              if ( !v20 )
                v3 = -2147467259;
            }
            UnmapViewOfFile(lpBaseAddress);
          }
          else
          {
            v17 = GetLastError();
            v3 = v17;
            v18 = v17 < 0;
            if ( v17 > 0 )
            {
              v3 = (unsigned __int16)v17 | 0x80070000;
              v18 = 1;
            }
            if ( !v18 )
              v3 = -2147467259;
          }
          v8 += a2;
        }
        while ( v3 >= 0 );
        v6 = hObject;
      }
      else
      {
        v21 = GetLastError();
        v3 = v21;
        v22 = v21 < 0;
        if ( v21 > 0 )
        {
          v3 = (unsigned __int16)v21 | 0x80070000;
          v22 = 1;
        }
        if ( !v22 )
          v3 = -2147467259;
      }
      CloseHandle(hFileMappingObject);
    }
    else
    {
      v15 = GetLastError();
      v3 = v15;
      v16 = v15 < 0;
      if ( v15 > 0 )
      {
        v3 = (unsigned __int16)v15 | 0x80070000;
        v16 = 1;
      }
      if ( !v16 )
        v3 = -2147467259;
    }
    CloseHandle(v6);
  }
  return v3;
}
