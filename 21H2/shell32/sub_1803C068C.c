/*
 * XREFs of sub_1803C068C @ 0x1803C068C
 * Callers:
 *     sub_1803C0420 @ 0x1803C0420 (sub_1803C0420.c)
 *     sub_1803C17B8 @ 0x1803C17B8 (sub_1803C17B8.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180293DCC @ 0x180293DCC (sub_180293DCC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803C068C(const WCHAR *a1, _BY_HANDLE_FILE_INFORMATION *a2)
{
  HANDLE FileW; // rax
  signed int v4; // edi
  char *v5; // rbx
  HANDLE hFile; // [rsp+40h] [rbp-18h] BYREF

  hFile = 0LL;
  FileW = CreateFileW(a1, 0x80u, 3u, 0LL, 3u, 0x2000080u, 0LL);
  v4 = sub_180293DCC((__int64)FileW, &hFile);
  v5 = (char *)hFile;
  if ( v4 >= 0 )
  {
    if ( GetFileInformationByHandle(hFile, a2) )
      v4 = 0;
    else
      v4 = sub_1800B4744();
  }
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  return (unsigned int)v4;
}
