/*
 * XREFs of WriteFilesByPathToZip @ 0x18024EF14
 * Callers:
 *     CreateZipFromDirectory @ 0x18024E8A8 (CreateZipFromDirectory.c)
 *     WriteFilesByPathToZip @ 0x18024EF14 (WriteFilesByPathToZip.c)
 * Callees:
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     free @ 0x18014A43C (free.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 *     WriteDirectoryToZip @ 0x18024ED0C (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18024EDDC (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x18024EF14 (WriteFilesByPathToZip.c)
 *     StringDuplicate @ 0x18024F464 (StringDuplicate.c)
 *     StringEquals @ 0x18024F52C (StringEquals.c)
 *     PathConcatenate @ 0x18024FAB8 (PathConcatenate.c)
 *     LogErrorFxn @ 0x1802B06D8 (LogErrorFxn.c)
 *     wcscmp_0 @ 0x1802B2473 (wcscmp_0.c)
 */

__int64 __fastcall WriteFilesByPathToZip(__int64 a1, void *a2, void *a3)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rcx
  signed int LastError; // eax
  int v11; // r9d
  __int64 hFindFile; // [rsp+70h] [rbp-90h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+80h] [rbp-80h] BYREF

  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v4 = a1;
  hFindFile = -1LL;
  if ( !a1 || !a2 )
  {
    v6 = -2147024809;
LABEL_34:
    v7 = v6;
    goto LABEL_35;
  }
  if ( a3 )
  {
    v5 = WriteDirectoryToZip(a1, (__int64)a3);
    v6 = v5;
    if ( v5 < 0 )
    {
LABEL_5:
      v7 = (unsigned int)v5;
LABEL_35:
      LogErrorFxn(v4, v7);
      goto LABEL_36;
    }
    v8 = PathConcatenate(a2, a3);
  }
  else
  {
    v8 = StringDuplicate(a2);
  }
  v6 = v8;
  if ( v8 < 0
    || (v8 = PathConcatenate(0LL, (void *)L"*"), v6 = v8, v8 < 0)
    || wcscmp_0(0LL, L"\\\\?\\") && (v8 = PathConcatenate((void *)L"\\\\?\\", 0LL), v6 = v8, v8 < 0) )
  {
LABEL_13:
    LogErrorFxn(v9, (unsigned int)v8);
    goto LABEL_36;
  }
  hFindFile = (__int64)FindFirstFileW(0LL, &FindFileData);
  if ( hFindFile == -1 )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_34;
  }
  do
  {
    if ( !(unsigned int)StringEquals(FindFileData.cFileName, word_1802F2BE8)
      && !(unsigned int)StringEquals(FindFileData.cFileName, L".")
      && !(unsigned int)StringEquals(FindFileData.cFileName, L"..") )
    {
      v8 = PathConcatenate(0LL, FindFileData.cFileName);
      v6 = v8;
      if ( v8 < 0 )
        goto LABEL_13;
      v8 = PathConcatenate(a3, FindFileData.cFileName);
      v6 = v8;
      if ( v8 < 0 )
        goto LABEL_13;
      if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
      {
        v8 = WriteFilesByPathToZip(a1, a2, 0LL);
        v6 = v8;
        if ( v8 < 0 )
          goto LABEL_13;
      }
      else
      {
        if ( wcscmp_0(0LL, L"\\\\?\\") )
        {
          v8 = PathConcatenate((void *)L"\\\\?\\", 0LL);
          v6 = v8;
          if ( v8 < 0 )
            goto LABEL_13;
        }
        v5 = WriteFileByPathToZip(a1, 0LL, 0LL, v11);
        v6 = v5;
        if ( v5 < 0 )
          goto LABEL_5;
      }
      free(0LL);
      free(0LL);
      free(0LL);
    }
  }
  while ( FindNextFileW((HANDLE)hFindFile, &FindFileData) );
  v6 = 0;
LABEL_36:
  free(0LL);
  free(0LL);
  free(0LL);
  free(0LL);
  free(0LL);
  free(0LL);
  if ( hFindFile != -1 )
    FindClose((HANDLE)hFindFile);
  return v6;
}
