/*
 * XREFs of ?SetUsnSourceInfo@@YGJPAXK@Z @ 0x69C15C62
 * Callers:
 *     _anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_ @ 0x69C11971 (_anonymous_namespace_--_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __fastcall SetUsnSourceInfo(void *a1, int a2)
{
  unsigned int v2; // esi
  signed int LastError; // eax
  bool v4; // sf
  DWORD BytesReturned; // [esp+4h] [ebp-14h] BYREF
  _DWORD InBuffer[3]; // [esp+8h] [ebp-10h] BYREF

  v2 = 0;
  if ( a2 )
  {
    InBuffer[0] = a2;
    InBuffer[1] = 0;
    InBuffer[2] = 0;
    if ( !DeviceIoControl(a1, 0x900FCu, InBuffer, 0xCu, 0, 0, &BytesReturned, 0) )
    {
      LastError = GetLastError();
      v2 = LastError;
      v4 = LastError < 0;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
        v4 = 1;
      }
      if ( !v4 )
        return -2147467259;
    }
  }
  return v2;
}
