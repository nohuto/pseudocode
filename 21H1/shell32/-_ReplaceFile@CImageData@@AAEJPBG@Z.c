/*
 * XREFs of ?_ReplaceFile@CImageData@@AAEJPBG@Z @ 0x69AF75A2
 * Callers:
 *     ?Save@CImageData@@UAGJPBGH@Z @ 0x69AF6B50 (-Save@CImageData@@UAGJPBGH@Z.c)
 * Callees:
 *     ?Suspend@CDecodeStream@@QAEJXZ @ 0x698A6827 (-Suspend@CDecodeStream@@QAEJXZ.c)
 *     ?Stat@CDecodeStream@@UAGJPAUtagSTATSTG@@K@Z @ 0x698A6910 (-Stat@CDecodeStream@@UAGJPAUtagSTATSTG@@K@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

unsigned int __thiscall CImageData::_ReplaceFile(CImageData *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  CDecodeStream *v4; // esi
  CDecodeStream *v5; // ecx
  HANDLE FileW; // edi
  LONG v7; // eax
  FILETIME *p_mtime; // edx
  signed int LastError; // eax
  bool v10; // sf
  size_t v12; // [esp-4h] [ebp-2C0h]
  size_t v13; // [esp-4h] [ebp-2C0h]
  const WCHAR *lpFileName; // [esp+14h] [ebp-2A8h]
  _BYTE FileInformation[20]; // [esp+18h] [ebp-2A4h] BYREF
  FILETIME FileTime1; // [esp+2Ch] [ebp-290h] BYREF
  struct tagSTATSTG v17; // [esp+268h] [ebp-54h] BYREF

  LODWORD(v12) = 72;
  v3 = 0;
  v4 = (CDecodeStream *)*((_DWORD *)this + 10);
  lpFileName = (const WCHAR *)((char *)v4 + 24);
  memset(&v17, 0, v12);
  CDecodeStream::Stat(v4, &v17, 1u);
  v5 = (CDecodeStream *)*((_DWORD *)this + 10);
  if ( v5 )
    CDecodeStream::Suspend(v5);
  LODWORD(v13) = 592;
  memset(FileInformation, 0, v13);
  GetFileAttributesExW(lpFileName, GetFileExInfoStandard, FileInformation);
  if ( ReplaceFileW(lpFileName, a2, 0, 1u, 0, 0) )
  {
    FileW = CreateFileW(lpFileName, 0xC0000000, 7u, 0, 3u, 0, 0);
    if ( FileW != (HANDLE)-1 )
    {
      v7 = CompareFileTime(&FileTime1, &v17.mtime);
      p_mtime = &v17.mtime;
      if ( v7 >= 0 )
        p_mtime = &FileTime1;
      *(_QWORD *)p_mtime += 20000000LL;
      SetFileTime(FileW, 0, 0, p_mtime);
      CloseHandle(FileW);
    }
    SetFileAttributesW(lpFileName, v17.reserved);
    SHChangeNotify(0x2000, 0x3005u, lpFileName, 0);
  }
  else
  {
    LastError = GetLastError();
    v3 = LastError;
    v10 = LastError < 0;
    if ( LastError > 0 )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
      v10 = 1;
    }
    if ( !v10 )
      return -2147467259;
  }
  return v3;
}
