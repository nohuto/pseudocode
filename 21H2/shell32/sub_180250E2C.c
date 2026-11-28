/*
 * XREFs of sub_180250E2C @ 0x180250E2C
 * Callers:
 *     sub_1802DB218 @ 0x1802DB218 (sub_1802DB218.c)
 *     sub_1803992D8 @ 0x1803992D8 (sub_1803992D8.c)
 *     sub_1803A85A4 @ 0x1803A85A4 (sub_1803A85A4.c)
 *     sub_1803A93F8 @ 0x1803A93F8 (sub_1803A93F8.c)
 *     sub_1803B1598 @ 0x1803B1598 (sub_1803B1598.c)
 *     sub_180468234 @ 0x180468234 (sub_180468234.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802994BC @ 0x1802994BC (sub_1802994BC.c)
 */

__int64 __fastcall sub_180250E2C(LPCWSTR lpFileName, _DWORD *a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v5; // r14
  __int64 result; // rax
  DWORD FileSizeHigh[2]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE FileInformation[28]; // [rsp+28h] [rbp-38h] BYREF
  DWORD v9; // [rsp+44h] [rbp-1Ch]
  DWORD v10; // [rsp+48h] [rbp-18h]

  v2 = 0LL;
  if ( !lpFileName || !*lpFileName )
  {
    *a2 = 0;
    return 0LL;
  }
  v5 = (unsigned int)sub_1802994BC(lpFileName);
  FileSizeHigh[1] = 0;
  FileSizeHigh[0] = GetCompressedFileSizeW(lpFileName, &FileSizeHigh[1]);
  if ( FileSizeHigh[0] != -1 || !GetLastError() )
    goto LABEL_7;
  if ( GetFileAttributesExW(lpFileName, GetFileExInfoStandard, FileInformation) )
  {
    FileSizeHigh[0] = v10;
    FileSizeHigh[1] = v9;
LABEL_7:
    v2 = *(_QWORD *)FileSizeHigh;
  }
  if ( v2 < v5 )
    v2 = v5;
  FileSizeHigh[1] = HIDWORD(v2);
  result = (unsigned int)v2;
  *a2 = HIDWORD(v2);
  return result;
}
