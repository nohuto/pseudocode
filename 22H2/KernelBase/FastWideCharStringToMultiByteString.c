/*
 * XREFs of FastWideCharStringToMultiByteString @ 0x180002C54
 * Callers:
 *     InternetTimeToSystemTimeW @ 0x180002890 (InternetTimeToSystemTimeW.c)
 * Callees:
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     WideCharToMultiByte @ 0x18004BD20 (WideCharToMultiByte.c)
 */

__int64 __fastcall FastWideCharStringToMultiByteString(
        __int64 a1,
        const WCHAR *a2,
        CHAR *lpMultiByteStr,
        __int64 a4,
        CHAR **a5,
        CHAR **a6)
{
  DWORD LastError; // ebx
  CHAR *v9; // rdi
  unsigned int v11; // eax
  int cbMultiByte; // ebx
  CHAR *Heap; // rax

  LastError = 0;
  v9 = 0LL;
  if ( lpMultiByteStr )
    *lpMultiByteStr = 0;
  if ( a5 )
    *a5 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( lpMultiByteStr && a5 && a6 )
  {
    if ( WideCharToMultiByte(0, 0, a2, -1, lpMultiByteStr, 30, 0LL, 0LL) )
    {
      *a5 = lpMultiByteStr;
      return LastError;
    }
    *lpMultiByteStr = 0;
    LastError = GetLastError();
    if ( LastError != 122 )
      return LastError;
    v11 = WideCharToMultiByte(0, 0, a2, -1, 0LL, 0, 0LL, 0LL);
    cbMultiByte = v11;
    if ( !v11 )
      return GetLastError();
    Heap = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
    v9 = Heap;
    if ( !Heap )
      return 8;
    if ( WideCharToMultiByte(0, 0, a2, -1, Heap, cbMultiByte, 0LL, 0LL) )
    {
      *a5 = v9;
      LastError = 0;
      *a6 = v9;
      return LastError;
    }
    LastError = GetLastError();
  }
  else
  {
    LastError = 87;
  }
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  return LastError;
}
