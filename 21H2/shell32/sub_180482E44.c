/*
 * XREFs of sub_180482E44 @ 0x180482E44
 * Callers:
 *     sub_180482D48 @ 0x180482D48 (sub_180482D48.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802B45C8 @ 0x1802B45C8 (sub_1802B45C8.c)
 *     sub_1803C3CD0 @ 0x1803C3CD0 (sub_1803C3CD0.c)
 *     sub_18045AA14 @ 0x18045AA14 (sub_18045AA14.c)
 *     sub_18047E33C @ 0x18047E33C (sub_18047E33C.c)
 *     sub_18047E468 @ 0x18047E468 (sub_18047E468.c)
 *     sub_18047E5A0 @ 0x18047E5A0 (sub_18047E5A0.c)
 *     sub_180481248 @ 0x180481248 (sub_180481248.c)
 *     sub_1804833F8 @ 0x1804833F8 (sub_1804833F8.c)
 *     sub_1804834C0 @ 0x1804834C0 (sub_1804834C0.c)
 *     sub_1804835E8 @ 0x1804835E8 (sub_1804835E8.c)
 *     sub_1804838A0 @ 0x1804838A0 (sub_1804838A0.c)
 */

__int64 __fastcall sub_180482E44(
        __int64 *a1,
        unsigned int a2,
        __int64 a3,
        __int64 *a4,
        int **a5,
        __int64 a6,
        __int64 *a7)
{
  int v11; // r9d
  int *v12; // rcx
  int v13; // edx
  int v14; // eax
  int v15; // ebx
  ITEMIDLIST *v16; // rsi
  const ITEMIDLIST *v17; // rdi
  int *v18; // rcx
  int v19; // ebx
  __int64 v20; // rcx
  int v22; // [rsp+20h] [rbp-88h]
  int v23; // [rsp+30h] [rbp-78h] BYREF
  __int64 v24; // [rsp+38h] [rbp-70h]
  __int64 v25[5]; // [rsp+40h] [rbp-68h] BYREF

  v24 = a6;
  sub_1804835E8(a1, a5, a3, a4);
  sub_1804835E8(a1, a7, a3, a6);
  v11 = 0;
  v25[3] = a1[20];
  v25[4] = (__int64)(a1 + 2);
  v25[0] = a3;
  v25[1] = (__int64)a4;
  v25[2] = a6;
  do
  {
    v12 = *a5;
    v13 = *a5 ? *v12 : 0;
    v14 = *a7 ? *(_DWORD *)*a7 : 0;
    if ( !v13 && !v14 )
      break;
    if ( v14 )
    {
      if ( !v13 )
      {
        v17 = (const ITEMIDLIST *)sub_180040E20(*a7, 0);
LABEL_19:
        if ( (sub_18045AA14(v24, (__int64)v17) & 0x40) != 0 )
          sub_1802B45C8(a1 + 13, v17, &v23);
        else
          sub_1804833F8(a1, a2, v17);
LABEL_33:
        v18 = (int *)*a7;
        goto LABEL_34;
      }
      v16 = (ITEMIDLIST *)sub_180040E20((__int64)v12, 0);
      v17 = (const ITEMIDLIST *)sub_180040E20(*a7, 0);
      v15 = sub_18047E468((__int64)v16, (__int64)v17, v25);
      if ( !v15 )
      {
        if ( (unsigned int)sub_18047E33C((__int64)v16, (__int64)v17, v25)
          || (v19 = sub_18045AA14((__int64)a4, (__int64)v16),
              (v19 & 0x70000002) != (sub_18045AA14(v24, (__int64)v17) & 0x70000002)) )
        {
          sub_1804838A0((_DWORD)a1, a2, (_DWORD)a4, (_DWORD)v16, (__int64)v17);
        }
        else
        {
          sub_1803C3CD0(v24, (__int64)v17);
        }
        if ( a2 )
        {
          if ( (sub_18045AA14((__int64)a4, (__int64)v16) & 2) != 0 )
            v20 = a1[14];
          else
            v20 = a1[13];
          sub_180043CB0(v20, 0x7FFFFFFF, v17);
        }
        sub_18004C7D0(*a5, 0);
        goto LABEL_33;
      }
    }
    else
    {
      v15 = -1;
      v16 = (ITEMIDLIST *)sub_180040E20((__int64)v12, 0);
      v17 = 0LL;
    }
    if ( v16 && v17 )
      v15 = sub_18047E5A0(v16, v17, v25);
    if ( v15 >= 0 )
      goto LABEL_19;
    sub_180481248(a1, a2, a4, (__int64 *)v16, v22, -1);
    sub_18045AA14((__int64)a4, (__int64)v16);
    v18 = *a5;
LABEL_34:
    sub_18004C7D0(v18, 0);
    v11 = sub_1804834C0(a1);
  }
  while ( v11 >= 0 );
  return (unsigned int)v11;
}
