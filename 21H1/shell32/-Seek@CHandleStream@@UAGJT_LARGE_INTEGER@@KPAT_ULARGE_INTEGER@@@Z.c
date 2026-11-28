/*
 * XREFs of ?Seek@CHandleStream@@UAGJT_LARGE_INTEGER@@KPAT_ULARGE_INTEGER@@@Z @ 0x69C15A30
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __stdcall CHandleStream::Seek(
        HANDLE *this,
        LARGE_INTEGER liDistanceToMove,
        DWORD dwMoveMethod,
        union _ULARGE_INTEGER *a4)
{
  unsigned int v4; // esi
  signed int LastError; // eax
  bool v6; // sf
  LARGE_INTEGER NewFilePointer; // [esp+8h] [ebp-Ch] BYREF

  v4 = 0;
  if ( a4 )
    a4->QuadPart = 0LL;
  if ( SetFilePointerEx(this[2], liDistanceToMove, &NewFilePointer, dwMoveMethod) )
  {
    if ( a4 )
      *a4 = (union _ULARGE_INTEGER)NewFilePointer.QuadPart;
  }
  else
  {
    LastError = GetLastError();
    v4 = LastError;
    v6 = LastError < 0;
    if ( LastError > 0 )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
      return -2147467259;
  }
  return v4;
}
