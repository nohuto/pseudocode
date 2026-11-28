/*
 * XREFs of ?Write@CHandleStream@@UAGJPBXKPAK@Z @ 0x69C162F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureOverlappedInitialized@CHandleStream@@AAEJXZ @ 0x69C17A3F (-_EnsureOverlappedInitialized@CHandleStream@@AAEJXZ.c)
 */

int __stdcall CHandleStream::Write(CHandleStream *this, const void *a2, DWORD nNumberOfBytesToWrite, unsigned int *a4)
{
  signed int v4; // esi
  signed int LastError; // eax
  bool v6; // sf
  bool v7; // cf
  DWORD NumberOfBytesWritten; // [esp+10h] [ebp-8h] BYREF

  NumberOfBytesWritten = 0;
  v4 = CHandleStream::_EnsureOverlappedInitialized(this);
  if ( v4 >= 0 )
  {
    if ( WriteFile(
           *((HANDLE *)this + 2),
           a2,
           nNumberOfBytesToWrite,
           &NumberOfBytesWritten,
           (LPOVERLAPPED)((char *)this + 12))
      || GetLastError() == 997
      && GetOverlappedResult(*((HANDLE *)this + 2), (LPOVERLAPPED)((char *)this + 12), &NumberOfBytesWritten, 1) )
    {
      v7 = __CFADD__(nNumberOfBytesToWrite, *((_DWORD *)this + 5));
      *((_DWORD *)this + 5) += nNumberOfBytesToWrite;
      *((_DWORD *)this + 6) += v7;
      if ( nNumberOfBytesToWrite != NumberOfBytesWritten )
        v4 = 1;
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
        v4 = -2147467259;
    }
  }
  if ( a4 )
    *a4 = NumberOfBytesWritten;
  return v4;
}
