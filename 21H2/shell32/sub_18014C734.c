/*
 * XREFs of sub_18014C734 @ 0x18014C734
 * Callers:
 *     sub_180143B98 @ 0x180143B98 (sub_180143B98.c)
 *     sub_18014C8E0 @ 0x18014C8E0 (sub_18014C8E0.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18005F468 @ 0x18005F468 (sub_18005F468.c)
 *     sub_1800AEBD0 @ 0x1800AEBD0 (sub_1800AEBD0.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_18028A198 @ 0x18028A198 (sub_18028A198.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_18014C734(__int64 a1, bool *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  int v8; // eax
  LPWSTR v9; // rbx
  const wchar_t *v10; // rcx
  const wchar_t *v11; // rdx
  LPWSTR lpsz; // [rsp+20h] [rbp-30h] BYREF
  DWORD cchLength[2]; // [rsp+28h] [rbp-28h]
  __int64 v15; // [rsp+30h] [rbp-20h]
  LPWSTR Str; // [rsp+38h] [rbp-18h] BYREF
  DWORD v17[2]; // [rsp+40h] [rbp-10h]
  __int64 v18; // [rsp+48h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v20; // [rsp+68h] [rbp+18h] BYREF

  *a2 = 0;
  v20 = 0LL;
  v4 = sub_18028A198(L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg", &v20);
  v5 = v4;
  if ( v4 >= 0 )
  {
    lpsz = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v15 = 0LL;
    v6 = v20;
    v20 = 0LL;
    v7 = sub_1800C69B8((LPVOID *)&lpsz, v6, 0xFFFFFFFFFFFFFFFFuLL);
    v5 = v7;
    if ( v7 >= 0 )
    {
      sub_18005F468(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      Str = 0LL;
      *(_QWORD *)v17 = 0LL;
      v18 = 0LL;
      v8 = sub_1800C69B8((LPVOID *)&Str, a1, 0xFFFFFFFFFFFFFFFFuLL);
      v5 = v8;
      if ( v8 >= 0 )
      {
        sub_18005F468(&Str);
        v9 = Str;
        CharLowerBuffW(Str, v17[0]);
        v10 = &pszStart;
        v11 = &pszStart;
        if ( lpsz )
          v11 = lpsz;
        if ( v9 )
          v10 = v9;
        *a2 = wcsstr(v10, v11) != 0LL;
        v5 = 0;
      }
      else
      {
        sub_1800D1940((int)retaddr, 211, (int)"shell\\shell32\\unicpp\\wallpaper2.cpp", v8);
      }
      sub_180055200((__int64)&Str);
    }
    else
    {
      sub_1800D1940((int)retaddr, 208, (int)"shell\\shell32\\unicpp\\wallpaper2.cpp", v7);
    }
    sub_180055200((__int64)&lpsz);
  }
  else
  {
    sub_1800D1940((int)retaddr, 206, (int)"shell\\shell32\\unicpp\\wallpaper2.cpp", v4);
  }
  sub_1800AEBD0((void **)&v20);
  return v5;
}
