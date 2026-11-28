/*
 * XREFs of ?Read@CHandleStream@@UAGJPAXKPAK@Z @ 0x69C15090
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureOverlappedInitialized@CHandleStream@@AAEJXZ @ 0x69C17A3F (-_EnsureOverlappedInitialized@CHandleStream@@AAEJXZ.c)
 */

int __stdcall CHandleStream::Read(
        CHandleStream *this,
        void *lpBuffer,
        DWORD nNumberOfBytesToRead,
        LPDWORD lpNumberOfBytesRead)
{
  signed int v4; // esi
  signed int LastError; // eax
  bool v6; // sf
  bool v7; // cf

  v4 = CHandleStream::_EnsureOverlappedInitialized(this);
  if ( v4 >= 0 )
  {
    if ( ReadFile(
           *((HANDLE *)this + 2),
           lpBuffer,
           nNumberOfBytesToRead,
           lpNumberOfBytesRead,
           (LPOVERLAPPED)((char *)this + 12))
      || GetLastError() == 997
      && GetOverlappedResult(*((HANDLE *)this + 2), (LPOVERLAPPED)((char *)this + 12), lpNumberOfBytesRead, 1) )
    {
      v7 = __CFADD__(nNumberOfBytesToRead, *((_DWORD *)this + 5));
      *((_DWORD *)this + 5) += nNumberOfBytesToRead;
      *((_DWORD *)this + 6) += v7;
      if ( nNumberOfBytesToRead != *lpNumberOfBytesRead )
        return 1;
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
      if ( v6 )
      {
        if ( v4 == -2147024858 )
          v4 = 1;
      }
      else
      {
        v4 = -2147467259;
      }
      *lpNumberOfBytesRead = 0;
    }
  }
  return v4;
}
