/*
 * XREFs of sub_180360D98 @ 0x180360D98
 * Callers:
 *     sub_1800F4920 @ 0x1800F4920 (sub_1800F4920.c)
 * Callees:
 *     sub_1800F4C4C @ 0x1800F4C4C (sub_1800F4C4C.c)
 *     sub_1800F55CC @ 0x1800F55CC (sub_1800F55CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180360D98(__int64 a1, const WCHAR *a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // r9
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-28h] BYREF

  v6 = sub_1800F55CC(a1);
  if ( v6 >= 0 )
  {
    ppidl = 0LL;
    v6 = SHGetSpecialFolderLocation_0(0LL, 18, &ppidl);
    if ( v6 >= 0 )
    {
      v6 = sub_1800F4C4C(a1, a2, a3, v7, (int)ppidl, 0, 0);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v6;
}
