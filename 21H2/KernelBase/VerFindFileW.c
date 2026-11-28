/*
 * XREFs of VerFindFileW @ 0x1800DF990
 * Callers:
 *     VerFindFileA @ 0x1800DEE60 (VerFindFileA.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetSystemDirectoryW @ 0x18004E050 (GetSystemDirectoryW.c)
 *     GetWindowsDirectoryW @ 0x180063930 (GetWindowsDirectoryW.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18008EEF0 (__report_rangecheckfailure.c)
 *     FileInUse @ 0x1800DF6F8 (FileInUse.c)
 *     GetDirOfFile @ 0x1800DF754 (GetDirOfFile.c)
 *     MakeFileName @ 0x1800DF8B0 (MakeFileName.c)
 */

DWORD __stdcall VerFindFileW(
        DWORD uFlags,
        LPCWSTR szFileName,
        LPCWSTR szWinDir,
        LPCWSTR szAppDir,
        LPWSTR szCurDir,
        PUINT puCurDirLen,
        LPWSTR szDestDir,
        PUINT puDestDirLen)
{
  char v9; // si
  unsigned __int16 v11; // di
  __int64 v12; // r8
  int v13; // esi
  unsigned __int16 DirOfFile; // ax
  int v15; // ebx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rsi
  WCHAR v20; // r15
  int v21; // eax
  char *v22; // r8
  int v23; // esi
  unsigned __int16 *v26; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR *v27; // [rsp+40h] [rbp-C8h]
  void *v28; // [rsp+48h] [rbp-C0h]
  __int64 v29; // [rsp+50h] [rbp-B8h]
  WCHAR String2[264]; // [rsp+58h] [rbp-B0h] BYREF
  wchar_t Buffer[264]; // [rsp+268h] [rbp+160h] BYREF
  wchar_t pszDest[264]; // [rsp+478h] [rbp+370h] BYREF

  v9 = uFlags;
  v11 = 0;
  GetWindowsDirectoryW(Buffer, 0x104u);
  if ( !GetSystemDirectoryW(String2, 0x104u) )
    StringCchCopyW((char *)String2, 261LL, (char *)Buffer);
  v13 = v9 & 1;
  if ( v13 )
  {
    v26 = Buffer;
    v27 = String2;
    v28 = (void *)szAppDir;
  }
  else
  {
    v27 = Buffer;
    v28 = String2;
    v26 = (unsigned __int16 *)szAppDir;
  }
  v29 = 0LL;
  DirOfFile = GetDirOfFile((unsigned __int16 *)szFileName, pszDest, v12, &v26);
  if ( !DirOfFile )
    pszDest[0] = 0;
  v15 = DirOfFile;
  if ( *puCurDirLen <= DirOfFile )
    v11 = 4;
  else
    StringCchCopyW((char *)szCurDir, *puCurDirLen, (char *)pszDest);
  *puCurDirLen = v15 + 1;
  if ( szDestDir )
  {
    v16 = -1LL;
    if ( !v13 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( szAppDir[v17] );
      goto LABEL_32;
    }
    LOWORD(v17) = word_1802BA340;
    szAppDir = word_1802BA560;
    if ( word_1802BA340 )
    {
LABEL_32:
      v23 = (unsigned __int16)v17;
      if ( *puDestDirLen <= (unsigned __int16)v17 )
      {
        v11 = 4;
      }
      else
      {
        StringCchCopyW((char *)szDestDir, *puDestDirLen, (char *)szAppDir);
        do
          ++v16;
        while ( szDestDir[v16] );
        if ( (_WORD)v16 && szDestDir[(unsigned __int16)v16 - 1] == 92 )
          szDestDir[(unsigned __int16)v16 - 1] = 0;
        if ( _wcsicmp(szCurDir, szDestDir) )
          v11 |= 1u;
      }
      *puDestDirLen = v23 + 1;
      goto LABEL_42;
    }
    word_1802BA560[0] = 0;
    v18 = -1LL;
    do
      ++v18;
    while ( Buffer[v18] );
    if ( (_WORD)v18 && String2[(unsigned __int16)v18 + 263] == 92 )
    {
      if ( String2[(unsigned __int16)v18 - 1] != 92 )
      {
LABEL_27:
        v17 = -1LL;
        do
          ++v17;
        while ( word_1802BA560[v17] );
        word_1802BA340 = v17;
        goto LABEL_32;
      }
    }
    else if ( String2[(unsigned __int16)v18] != 92 )
    {
      goto LABEL_25;
    }
    v19 = (unsigned __int16)v18;
    v20 = String2[v19];
    if ( v19 >= 261 )
      _report_rangecheckfailure();
    String2[(unsigned __int16)v18] = 0;
    v21 = _wcsicmp(Buffer, String2);
    String2[v19] = v20;
    if ( !v21 )
    {
      v22 = (char *)String2;
LABEL_26:
      StringCchCopyW((char *)word_1802BA560, 261LL, v22);
      goto LABEL_27;
    }
LABEL_25:
    v22 = (char *)Buffer;
    goto LABEL_26;
  }
LABEL_42:
  if ( pszDest[0] )
  {
    MakeFileName((char *)String2, (char *)pszDest, (char *)szFileName);
    if ( (unsigned int)FileInUse(String2) )
      v11 |= 2u;
  }
  return v11;
}
