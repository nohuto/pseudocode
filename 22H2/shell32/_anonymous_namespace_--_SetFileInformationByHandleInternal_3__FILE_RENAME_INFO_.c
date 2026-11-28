/*
 * XREFs of _anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_ @ 0x18046101C
 * Callers:
 *     ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z @ 0x180464EE4 (-MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

int __fastcall anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_(
        HANDLE hFile,
        LPVOID lpFileInformation,
        DWORD dwBufferSize,
        int a4)
{
  int result; // eax
  DWORD v8; // [rsp+40h] [rbp-48h] BYREF
  int v9; // [rsp+48h] [rbp-40h] BYREF
  __int128 v10; // [rsp+50h] [rbp-38h]

  result = 0;
  if ( !a4 )
  {
LABEL_4:
    if ( result < 0 )
      return result;
    goto LABEL_5;
  }
  v9 = a4;
  v10 = 0LL;
  if ( !DeviceIoControl(hFile, 0x900FCu, &v9, 0x18u, 0LL, 0, &v8, 0LL) )
  {
    result = ResultFromKnownLastError();
    goto LABEL_4;
  }
LABEL_5:
  if ( SetFileInformationByHandle(hFile, FileRenameInfo, lpFileInformation, dwBufferSize) )
    return 0;
  else
    return ResultFromKnownLastError();
}
