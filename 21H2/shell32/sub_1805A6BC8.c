/*
 * XREFs of sub_1805A6BC8 @ 0x1805A6BC8
 * Callers:
 *     sub_18005DFCC @ 0x18005DFCC (sub_18005DFCC.c)
 * Callees:
 *     sub_18001F424 @ 0x18001F424 (sub_18001F424.c)
 *     sub_18005AADC @ 0x18005AADC (sub_18005AADC.c)
 *     sub_1800AFA3C @ 0x1800AFA3C (sub_1800AFA3C.c)
 *     sub_1800B02C8 @ 0x1800B02C8 (sub_1800B02C8.c)
 *     sub_1800B3224 @ 0x1800B3224 (sub_1800B3224.c)
 *     sub_1800B34B8 @ 0x1800B34B8 (sub_1800B34B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1805A6BC8(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  char *v5; // rbx
  unsigned int v6; // esi
  int v7; // r9d
  int v8; // edx
  int v9; // eax
  unsigned __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  void *v11; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v10 = 0LL;
  v2 = sub_1800AFA3C(a1, &v10);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800D1940((int)retaddr, 662, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v2);
    return v3;
  }
  sub_18005AADC(&v11, v10);
  v5 = (char *)v11;
  if ( v11 )
  {
    v9 = sub_1800B02C8((__int64)a1, (__int64)v11, v10);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v9 = sub_18001F424((__int64)a1);
      v6 = v9;
      if ( v9 >= 0 )
      {
        v9 = sub_1800B34B8((__int64)a1, (__int64)v5, v10, 0);
        v6 = v9;
        if ( v9 >= 0 )
        {
          v9 = sub_1800B3224((__int64)a1, 0LL);
          v6 = v9;
          if ( v9 >= 0 )
          {
            v6 = 0;
            goto LABEL_16;
          }
          v8 = 668;
        }
        else
        {
          v8 = 667;
        }
      }
      else
      {
        v8 = 666;
      }
    }
    else
    {
      v8 = 665;
    }
    v7 = v9;
  }
  else
  {
    v6 = -2147024882;
    v7 = -2147024882;
    v8 = 664;
  }
  sub_1800D1940((int)retaddr, v8, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v7);
LABEL_16:
  if ( v5 )
  {
    `eh vector destructor iterator'(v5, 32LL, *((_QWORD *)v5 - 1), (void (*)(void *))sub_18004F9D0);
    sub_180114464(v5 - 8);
  }
  return v6;
}
