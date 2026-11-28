/*
 * XREFs of sub_180125DB4 @ 0x180125DB4
 * Callers:
 *     sub_18009CEB0 @ 0x18009CEB0 (sub_18009CEB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180232214 @ 0x180232214 (sub_180232214.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180125DB4(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  HANDLE FileW; // rax
  int FileInformation; // [rsp+40h] [rbp-28h] BYREF
  HANDLE v6; // [rsp+48h] [rbp-20h] BYREF

  v2 = 0;
  FileW = CreateFileW(a2, 0x80u, 1u, 0LL, 3u, 0x2000000u, 0LL);
  v6 = FileW;
  if ( FileW != (HANDLE)-1LL && GetFileInformationByHandleEx(FileW, FileCaseSensitiveInfo, &FileInformation, 4u) )
    v2 = FileInformation & 1;
  sub_180232214(&v6);
  return v2;
}
