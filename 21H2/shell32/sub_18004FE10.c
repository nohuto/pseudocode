/*
 * XREFs of sub_18004FE10 @ 0x18004FE10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005038C @ 0x18005038C (sub_18005038C.c)
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     sub_18009A630 @ 0x18009A630 (sub_18009A630.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800AFA3C @ 0x1800AFA3C (sub_1800AFA3C.c)
 *     sub_1800B0978 @ 0x1800B0978 (sub_1800B0978.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18004FE10(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v6; // edx
  int v7; // r8d
  int v8; // r9d
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdx
  __int64 v13; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v15[24]; // [rsp+48h] [rbp-40h] BYREF
  int v16; // [rsp+60h] [rbp-28h]
  void *retaddr; // [rsp+88h] [rbp+0h]

  v14[1] = a1;
  v14[0] = off_1805B48B0;
  LOBYTE(a4) = 1;
  sub_180089334(v15, v14, 0LL, a4);
  *a2 = 0LL;
  if ( !*(_BYTE *)(a1 + 120) )
    goto LABEL_6;
  LOBYTE(v6) = 1;
  v9 = sub_18009A630(a1, v6, v7, v8, 0LL);
  v10 = v9;
  if ( v9 < 0 )
  {
    v12 = 121LL;
  }
  else
  {
    v9 = sub_1800B0978(a1 + 16, *(_QWORD *)(a1 + 112), &v13);
    v10 = v9;
    if ( v9 < 0 )
    {
      v12 = 124LL;
    }
    else
    {
      v9 = sub_1800AFA3C(v13, a2);
      v10 = v9;
      if ( v9 < 0 )
      {
        v12 = 125LL;
      }
      else
      {
        v9 = sub_18005038C(a1);
        v10 = v9;
        if ( v9 >= 0 )
        {
LABEL_6:
          v10 = 0;
          goto LABEL_7;
        }
        v12 = 127LL;
      }
    }
  }
  sub_1800D1940(
    retaddr,
    v12,
    "shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (unsigned int)v9);
LABEL_7:
  if ( v16 )
    sub_18009A814(v15);
  return v10;
}
