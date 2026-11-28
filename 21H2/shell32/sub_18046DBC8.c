/*
 * XREFs of sub_18046DBC8 @ 0x18046DBC8
 * Callers:
 *     sub_180050CB0 @ 0x180050CB0 (sub_180050CB0.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_180094EA0 @ 0x180094EA0 (sub_180094EA0.c)
 *     sub_1800CE5F8 @ 0x1800CE5F8 (sub_1800CE5F8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046DBC8(LPWSTR *a1)
{
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+38h] [rbp-C8h]
  __int64 v6; // [rsp+40h] [rbp-C0h]
  _WORD v7[80]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v8[264]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR v9[264]; // [rsp+300h] [rbp+200h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  sub_180055200((__int64)&v4);
  v5 = -1LL;
  v6 = -1LL;
  v2 = sub_1800CE5F8(v7, &v4);
  if ( v2 >= 0 )
  {
    v2 = sub_180093F10((char *)v8, 260LL, (const char *)L"%s\\Shell\\Open\\Command", v7);
    if ( v2 >= 0 )
    {
      v2 = sub_1800546DC(HKEY_CLASSES_ROOT, v8, 0LL, 2u, v9, 0x104u);
      if ( v2 >= 0 )
        v2 = sub_180094EA0(v9, 0, a1, 0LL, 0LL);
    }
  }
  sub_180055200((__int64)&v4);
  return (unsigned int)v2;
}
