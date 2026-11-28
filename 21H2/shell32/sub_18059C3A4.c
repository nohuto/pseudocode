/*
 * XREFs of sub_18059C3A4 @ 0x18059C3A4
 * Callers:
 *     sub_18059CB60 @ 0x18059CB60 (sub_18059CB60.c)
 * Callees:
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180377FB0 @ 0x180377FB0 (sub_180377FB0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18059C3A4(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-30h]
  const WCHAR *v10[3]; // [rsp+48h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  ***(_QWORD ***)a1 = 0LL;
  memset(v10, 0, sizeof(v10));
  v2 = sub_180026FF8(
         (__int64)v10,
         (__int64)L"%s\\%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
         **(_QWORD **)(a1 + 8),
         **(_QWORD **)(a1 + 16));
  v3 = v2;
  if ( v2 >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v4 = sub_180377FB0((__int64)&v7, HKEY_CURRENT_USER, v10[0], (__int64)L"contentId");
    v3 = v4;
    if ( v4 >= 0 )
    {
      v5 = v7;
      v7 = 0LL;
      v9 = 0LL;
      v8 = 0LL;
      ***(_QWORD ***)a1 = v5;
      v3 = 0;
    }
    else
    {
      sub_1800D1940((int)retaddr, 78, (int)"shell\\shell32\\banners\\storageproviderbanners.cpp", v4);
    }
    sub_180055200((__int64)&v7);
  }
  else
  {
    sub_1800D1940((int)retaddr, 76, (int)"shell\\shell32\\banners\\storageproviderbanners.cpp", v2);
  }
  sub_180055200((__int64)v10);
  return v3;
}
