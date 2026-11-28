/*
 * XREFs of sub_180143B98 @ 0x180143B98
 * Callers:
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 *     sub_1804F7010 @ 0x1804F7010 (sub_1804F7010.c)
 *     sub_1804F7220 @ 0x1804F7220 (sub_1804F7220.c)
 *     sub_1804F8F70 @ 0x1804F8F70 (sub_1804F8F70.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18005F468 @ 0x18005F468 (sub_18005F468.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18013C6EC @ 0x18013C6EC (sub_18013C6EC.c)
 *     sub_18013C964 @ 0x18013C964 (sub_18013C964.c)
 *     sub_1801439E8 @ 0x1801439E8 (sub_1801439E8.c)
 *     sub_1801441A8 @ 0x1801441A8 (sub_1801441A8.c)
 *     sub_180144884 @ 0x180144884 (sub_180144884.c)
 *     sub_18014B060 @ 0x18014B060 (sub_18014B060.c)
 *     sub_18014C734 @ 0x18014C734 (sub_18014C734.c)
 *     sub_18014CCB8 @ 0x18014CCB8 (sub_18014CCB8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180143B98(__int64 a1, char a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  char v8; // di
  LPWSTR v9; // rcx
  char v10; // bl
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  char v14; // [rsp+30h] [rbp-40h] BYREF
  char v15; // [rsp+31h] [rbp-3Fh] BYREF
  char v16; // [rsp+32h] [rbp-3Eh] BYREF
  char v17[5]; // [rsp+33h] [rbp-3Dh] BYREF
  LPWSTR lpsz; // [rsp+38h] [rbp-38h] BYREF
  DWORD cchLength[2]; // [rsp+40h] [rbp-30h]
  __int64 v20; // [rsp+48h] [rbp-28h]
  __int64 v21; // [rsp+50h] [rbp-20h] BYREF
  char v22[8]; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  v21 = a1;
  v22[0] = a2;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v20 = 0LL;
  v4 = sub_1800C69B8((LPVOID *)&lpsz, a1, 0xFFFFFFFFFFFFFFFFuLL);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800D1940((int)retaddr, 366, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v4);
    sub_180055200((__int64)&lpsz);
    return v5;
  }
  sub_18005F468(&lpsz);
  CharLowerBuffW(lpsz, cchLength[0]);
  v7 = sub_18014C734(a1, &v16);
  v5 = v7;
  if ( v7 < 0 )
  {
    sub_1800D1940((int)retaddr, 370, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v7);
    sub_180055200((__int64)&lpsz);
    return v5;
  }
  sub_1801441A8(&v14, &v15);
  v8 = v14;
  if ( v14 )
  {
    v9 = (LPWSTR)&pszStart;
    if ( lpsz )
      v9 = lpsz;
    v10 = sub_18014CCB8(v9);
  }
  else
  {
    v10 = 0;
  }
  v17[0] = v10;
  sub_18013C964(&v14, &v15, &v16, v17, v22);
  if ( v8 )
  {
    if ( v15 && (a2 || !v16 && !v10) )
    {
      sub_18013C6EC(&v21);
      v11 = sub_180144884(0LL);
      v5 = v11;
      if ( v11 < 0 )
      {
        sub_1800D1940((int)retaddr, 383, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v11);
        sub_180055200((__int64)&lpsz);
        return v5;
      }
      sub_18014B060(v12);
    }
  }
  else if ( sub_1801439E8() )
  {
    v13 = sub_180144884(0LL);
    v5 = v13;
    if ( v13 < 0 )
    {
      sub_1800D1940((int)retaddr, 389, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v13);
      sub_180055200((__int64)&lpsz);
      return v5;
    }
  }
  sub_180055200((__int64)&lpsz);
  return 0LL;
}
