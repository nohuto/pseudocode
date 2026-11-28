/*
 * XREFs of _anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_ @ 0x69C11971
 * Callers:
 *     ?MoveFileWithUsnSourceInfo@@YGJPBG0KK@Z @ 0x69C148D9 (-MoveFileWithUsnSourceInfo@@YGJPBG0KK@Z.c)
 * Callees:
 *     ?SetUsnSourceInfo@@YGJPAXK@Z @ 0x69C15C62 (-SetUsnSourceInfo@@YGJPAXK@Z.c)
 */

int __fastcall anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_(
        HANDLE hFile,
        LPVOID lpFileInformation,
        DWORD dwBufferSize,
        int a4)
{
  int result; // eax
  bool v7; // sf
  void *v8; // [esp+0h] [ebp-8h]
  unsigned int v9; // [esp+4h] [ebp-4h]

  result = SetUsnSourceInfo(v8, v9);
  if ( result >= 0 )
  {
    if ( SetFileInformationByHandle(hFile, FileRenameInfo, lpFileInformation, dwBufferSize) )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      v7 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v7 = result < 0;
      }
      if ( !v7 )
        return -2147467259;
    }
  }
  return result;
}
