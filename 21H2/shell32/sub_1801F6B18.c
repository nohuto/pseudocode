/*
 * XREFs of sub_1801F6B18 @ 0x1801F6B18
 * Callers:
 *     sub_1801F6984 @ 0x1801F6984 (sub_1801F6984.c)
 * Callees:
 *     sub_180025884 @ 0x180025884 (sub_180025884.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F4E34 @ 0x1801F4E34 (sub_1801F4E34.c)
 */

int __fastcall sub_1801F6B18(__int64 a1, HWND a2)
{
  const WCHAR *v4; // rax
  const WCHAR *v5; // rax
  WCHAR *v6; // rbx
  ULARGE_INTEGER v7; // rbx
  WCHAR *v8; // rbx
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+20h] [rbp-78h] BYREF
  __int64 DirectoryName; // [rsp+28h] [rbp-70h] BYREF
  WCHAR pszBuf[40]; // [rsp+30h] [rbp-68h] BYREF

  DirectoryName = 0LL;
  LODWORD(v4) = sub_1801F4E34(&DirectoryName, 4LL);
  if ( (int)v4 >= 0 )
  {
    v5 = (const WCHAR *)sub_180025884((__int64)hInstance, 12588LL, &DirectoryName);
    v6 = (WCHAR *)v5;
    if ( v5 )
    {
      SetDlgItemTextW(a2, 14680, v5);
      LocalFree(v6);
    }
    v7.QuadPart = *(_QWORD *)(a1 + 736) + 52428800LL;
    LODWORD(v4) = GetDiskFreeSpaceExW((LPCWSTR)&DirectoryName, &FreeBytesAvailableToCaller, 0LL, 0LL);
    if ( (_DWORD)v4 )
    {
      if ( FreeBytesAvailableToCaller.QuadPart < v7.QuadPart )
      {
        StrFormatByteSizeW(v7.QuadPart - FreeBytesAvailableToCaller.QuadPart, pszBuf, 0x28u);
        v4 = (const WCHAR *)sub_180025884((__int64)hInstance, 12589LL, pszBuf);
        v8 = (WCHAR *)v4;
        if ( v4 )
        {
          SetDlgItemTextW(a2, 14686, v4);
          LODWORD(v4) = (unsigned int)LocalFree(v8);
        }
      }
    }
  }
  return (int)v4;
}
