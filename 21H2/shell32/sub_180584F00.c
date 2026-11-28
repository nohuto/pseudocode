/*
 * XREFs of sub_180584F00 @ 0x180584F00
 * Callers:
 *     sub_18058468C @ 0x18058468C (sub_18058468C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180584F00(const WCHAR *a1, unsigned __int16 a2, _DWORD *a3)
{
  DWORD LastError; // ebx
  int v4; // ebp
  _DWORD *v6; // rdi
  HANDLE FileW; // rsi
  _DWORD *lpOutBuffer; // rax
  DWORD BytesReturned; // [rsp+78h] [rbp+20h] BYREF

  LastError = 0;
  v4 = a2;
  v6 = 0LL;
  FileW = CreateFileW(a1, 0, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW == (HANDLE)-1LL )
    goto LABEL_2;
  lpOutBuffer = (_DWORD *)o_malloc(35LL);
  v6 = lpOutBuffer;
  if ( lpOutBuffer )
  {
    *lpOutBuffer = v4;
    if ( !DeviceIoControl(FileW, 0x220448u, lpOutBuffer, 0x23u, lpOutBuffer, 0x23u, &BytesReturned, 0LL) )
    {
LABEL_2:
      LastError = GetLastError();
      goto LABEL_7;
    }
    *a3 = *((unsigned __int8 *)v6 + 23);
  }
  else
  {
    LastError = 14;
  }
LABEL_7:
  o_free(v6);
  if ( FileW != (HANDLE)-1LL )
    CloseHandle(FileW);
  return LastError;
}
