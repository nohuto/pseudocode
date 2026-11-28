/*
 * XREFs of sub_180050090 @ 0x180050090
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005038C @ 0x18005038C (sub_18005038C.c)
 *     sub_1800503CC @ 0x1800503CC (sub_1800503CC.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18009A630 @ 0x18009A630 (sub_18009A630.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800B0978 @ 0x1800B0978 (sub_1800B0978.c)
 *     sub_1800B34B8 @ 0x1800B34B8 (sub_1800B34B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180050090(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v8; // edx
  int v9; // r8d
  int v10; // r9d
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rdx
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v16[2]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v17[3]; // [rsp+48h] [rbp-38h] BYREF
  int v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+68h] [rbp-18h]
  void *retaddr; // [rsp+A8h] [rbp+28h]

  v17[0] = 0LL;
  v17[2] = 0LL;
  v18 = 0;
  v19 = 0LL;
  v16[0] = off_1805B48B0;
  v16[1] = a1;
  v17[1] = v16;
  sub_180089370(v17);
  if ( !*(_BYTE *)(a1 + 120) )
    goto LABEL_7;
  LOBYTE(v8) = 1;
  v11 = sub_18009A630(a1, v8, v9, v10, 0LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    v14 = 165LL;
  }
  else
  {
    v11 = sub_1800B0978(a1 + 16, *(_QWORD *)(a1 + 112), &v15);
    v12 = v11;
    if ( v11 < 0 )
    {
      v14 = 168LL;
    }
    else
    {
      v11 = sub_1800B34B8(v15, a2, a3, a4);
      v12 = v11;
      if ( v11 < 0 )
      {
        v14 = 169LL;
      }
      else
      {
        v11 = sub_1800503CC(a1);
        v12 = v11;
        if ( v11 < 0 )
        {
          v14 = 171LL;
        }
        else
        {
          v11 = sub_18005038C(a1);
          v12 = v11;
          if ( v11 >= 0 )
          {
LABEL_7:
            v12 = 0;
            goto LABEL_8;
          }
          v14 = 173LL;
        }
      }
    }
  }
  sub_1800D1940(
    retaddr,
    v14,
    "shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (unsigned int)v11);
LABEL_8:
  if ( v18 )
    sub_18009A814(v17);
  return v12;
}
