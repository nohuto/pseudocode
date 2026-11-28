/*
 * XREFs of _ProcessAutoexec@8 @ 0x69A1C073
 * Callers:
 *     _RegenerateUserEnvironment@8 @ 0x69A1C470 (_RegenerateUserEnvironment@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ProcessCommand@8 @ 0x69A1C232 (_ProcessCommand@8.c)
 *     _StrTokEx @ 0x69A1CF54 (_StrTokEx.c)
 */

BOOL ProcessAutoexec()
{
  HLOCAL v0; // ebx
  UINT v1; // esi
  HANDLE FileW; // edi
  DWORD FileSize; // esi
  BOOL v5; // esi
  const CHAR *v6; // esi
  CHAR v7; // al
  CHAR v8; // cl
  CHAR v9; // cl
  CHAR v10; // al
  SIZE_T v11; // [esp-4h] [ebp-54h]
  size_t v12; // [esp-4h] [ebp-54h]
  size_t v13; // [esp-4h] [ebp-54h]
  BOOL v14; // [esp+14h] [ebp-3Ch]
  DWORD NumberOfBytesRead; // [esp+18h] [ebp-38h] BYREF
  HLOCAL v16; // [esp+1Ch] [ebp-34h] BYREF
  int v17; // [esp+20h] [ebp-30h] BYREF
  WCHAR FileName[16]; // [esp+24h] [ebp-2Ch] BYREF
  WCHAR Buffer[4]; // [esp+44h] [ebp-Ch] BYREF

  v17 = 854566;
  v0 = 0;
  v14 = 0;
  qmemcpy(FileName, L"c:\\autoexec.bat", sizeof(FileName));
  v1 = SetErrorMode(0x8001u);
  if ( MEMORY[0x7FFE02C0] == 1 && GetEnvironmentVariableW(L"SystemDrive", Buffer, 3u) )
    FileName[0] = Buffer[0];
  FileW = CreateFileW(FileName, 0x80000000, 1u, 0, 3u, 0x80u, 0);
  SetErrorMode(v1);
  if ( FileW == (HANDLE)-1 )
    return 0;
  FileSize = GetFileSize(FileW, 0);
  if ( FileSize == -1 || (LODWORD(v11) = FileSize + 1, v0 = LocalAlloc(0x40u, v11), (v16 = v0) == 0) )
  {
LABEL_27:
    v5 = v14;
    goto LABEL_28;
  }
  v5 = ReadFile(FileW, v0, FileSize, &NumberOfBytesRead, 0);
  v14 = v5;
  if ( v5 )
  {
    *((_BYTE *)v0 + NumberOfBytesRead) = 0;
    v6 = (const CHAR *)StrTokEx(&v16, &v17);
    if ( v6 )
    {
      while ( 1 )
      {
        v7 = *v6;
        if ( *v6 )
        {
          v8 = *v6;
          do
          {
            v7 = v8;
            if ( v8 != 32 )
              break;
            v7 = *++v6;
            v8 = *v6;
          }
          while ( *v6 );
        }
        if ( v7 == 64 )
          break;
LABEL_16:
        if ( v7 == 32 )
          break;
        LODWORD(v12) = 4;
        if ( !__strnicmp(v6, "Path", v12) )
          ProcessCommand(v6);
        LODWORD(v13) = 3;
        if ( !__strnicmp(v6, "SET", v13) && *v6 )
        {
          v9 = *v6;
          do
          {
            v10 = v9;
            if ( v9 == 32 )
              break;
            v10 = *++v6;
            v9 = *v6;
          }
          while ( *v6 );
          if ( v10 )
            ProcessCommand(v6);
        }
        v6 = (const CHAR *)StrTokEx(&v16, &v17);
        if ( !v6 )
          goto LABEL_27;
      }
      v7 = *++v6;
      goto LABEL_16;
    }
    goto LABEL_27;
  }
LABEL_28:
  CloseHandle(FileW);
  if ( v0 )
    LocalFree(v0);
  return v5;
}
