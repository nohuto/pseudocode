/*
 * XREFs of sub_18004FC60 @ 0x18004FC60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005038C @ 0x18005038C (sub_18005038C.c)
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     sub_18009A630 @ 0x18009A630 (sub_18009A630.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800B02C8 @ 0x1800B02C8 (sub_1800B02C8.c)
 *     sub_1800B0978 @ 0x1800B0978 (sub_1800B0978.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18004FC60(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // rdx
  __int64 v14; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v16[24]; // [rsp+48h] [rbp-50h] BYREF
  int v17; // [rsp+60h] [rbp-38h]
  void *retaddr; // [rsp+98h] [rbp+0h]

  v15[1] = a1;
  v15[0] = off_1805B48B0;
  LOBYTE(a4) = 1;
  sub_180089334(v16, v15, 0LL, a4);
  if ( !*(_BYTE *)(a1 + 120) )
    goto LABEL_6;
  LOBYTE(v7) = 1;
  v10 = sub_18009A630(a1, v7, v8, v9, 0LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v13 = 143LL;
  }
  else
  {
    v10 = sub_1800B0978(a1 + 16, *(_QWORD *)(a1 + 112), &v14);
    v11 = v10;
    if ( v10 < 0 )
    {
      v13 = 146LL;
    }
    else
    {
      v10 = sub_1800B02C8(v14, a2, a3);
      v11 = v10;
      if ( v10 < 0 )
      {
        v13 = 147LL;
      }
      else
      {
        v10 = sub_18005038C(a1);
        v11 = v10;
        if ( v10 >= 0 )
        {
LABEL_6:
          v11 = 0;
          goto LABEL_7;
        }
        v13 = 149LL;
      }
    }
  }
  sub_1800D1940(
    retaddr,
    v13,
    "shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (unsigned int)v10);
LABEL_7:
  if ( v17 )
    sub_18009A814(v16);
  return v11;
}
