/*
 * XREFs of sub_180360BB0 @ 0x180360BB0
 * Callers:
 *     sub_1800F4920 @ 0x1800F4920 (sub_1800F4920.c)
 * Callees:
 *     sub_1800F4C4C @ 0x1800F4C4C (sub_1800F4C4C.c)
 *     sub_1800F55CC @ 0x1800F55CC (sub_1800F55CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024F6D8 @ 0x18024F6D8 (sub_18024F6D8.c)
 */

__int64 __fastcall sub_180360BB0(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  __int64 v5; // r9
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-448h] BYREF
  _BYTE v8[8]; // [rsp+48h] [rbp-440h] BYREF
  WCHAR pszPathIn[264]; // [rsp+50h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+260h] [rbp-228h] BYREF

  v4 = sub_1800F55CC(a1);
  if ( v4 >= 0 )
  {
    v4 = sub_18024F6D8(pszPathIn);
    if ( v4 >= 0 )
    {
      PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, a2);
      ppidl = 0LL;
      if ( SHGetSpecialFolderLocation_0(0LL, 17, &ppidl) >= 0 )
      {
        v4 = sub_1800F4C4C(a1, pszPathOut, (__int64)v8, v5, (int)ppidl, 0, 1);
        CoTaskMemFree(ppidl);
      }
    }
  }
  return (unsigned int)v4;
}
