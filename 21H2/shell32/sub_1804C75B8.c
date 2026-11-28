/*
 * XREFs of sub_1804C75B8 @ 0x1804C75B8
 * Callers:
 *     sub_180456C00 @ 0x180456C00 (sub_180456C00.c)
 * Callees:
 *     sub_18005EE90 @ 0x18005EE90 (sub_18005EE90.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804C52D4 @ 0x1804C52D4 (sub_1804C52D4.c)
 *     sub_1804C57F8 @ 0x1804C57F8 (sub_1804C57F8.c)
 *     sub_1804C58D4 @ 0x1804C58D4 (sub_1804C58D4.c)
 *     sub_18053161C @ 0x18053161C (sub_18053161C.c)
 */

__int64 __fastcall sub_1804C75B8(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned int v6; // ebx
  int v7; // edx
  int v8; // r9d
  int v9; // eax
  void *v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-28h] BYREF
  void *pData; // [rsp+58h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+10h]
  int v18; // [rsp+A8h] [rbp+30h] BYREF

  v18 = a4;
  v12 = a5;
  v15 = a1;
  v14 = a2;
  v13 = a3;
  sub_1804C52D4((__int64 *)&pData, &v15, &v14, &v13, &v18, &v12);
  if ( !pData )
  {
    v6 = -2147024882;
    v7 = 929;
    v8 = -2147024882;
LABEL_9:
    sub_1800D1940((int)retaddr, v7, (int)"shell\\shell32\\copyfgd.cpp", v8);
    goto LABEL_11;
  }
  if ( (unsigned int)sub_18053161C(a3) )
  {
    v9 = sub_1804C57F8((__int64 *)pData);
    v6 = v9;
    if ( v9 < 0 )
    {
      v7 = 932;
LABEL_8:
      v8 = v9;
      goto LABEL_9;
    }
  }
  else
  {
    v9 = sub_1804C58D4((__int64)pData);
    v6 = v9;
    if ( v9 < 0 )
    {
      v7 = 936;
      goto LABEL_8;
    }
  }
  v6 = 0;
LABEL_11:
  v10 = pData;
  if ( pData )
  {
    pData = 0LL;
    sub_18005EE90((__int64)v10);
  }
  return v6;
}
