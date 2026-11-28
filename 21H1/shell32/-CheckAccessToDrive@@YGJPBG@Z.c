/*
 * XREFs of ?CheckAccessToDrive@@YGJPBG@Z @ 0x69A680E6
 * Callers:
 *     _SHChkDskDriveEx@8 @ 0x69A6C9A0 (_SHChkDskDriveEx@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned __int32 __thiscall CheckAccessToDrive(const WCHAR *this)
{
  HANDLE FileW; // edi
  unsigned __int32 v2; // esi
  signed int LastError; // eax
  bool v4; // sf
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+8h] [ebp-1Ch] BYREF
  int v7; // [esp+18h] [ebp-Ch]
  wchar_t v8; // [esp+1Ch] [ebp-8h]

  IoStatusBlock.Information = *(_QWORD *)L"\\\\.\\A:";
  v7 = *(_DWORD *)L"A:";
  v8 = aA[6];
  LOWORD(v7) = PathGetDriveNumberW(this) + v7;
  FileW = CreateFileW((LPCWSTR)&IoStatusBlock.Information, 0xC0000000, 3u, 0, 3u, 0, 0);
  if ( FileW == (HANDLE)-1 )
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
  else
  {
    v2 = NtFsControlFile(FileW, 0, 0, 0, &IoStatusBlock, 0x90083u, 0, 0, 0, 0) | 0x10000000;
    CloseHandle(FileW);
  }
  return v2;
}
