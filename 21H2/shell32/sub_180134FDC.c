/*
 * XREFs of sub_180134FDC @ 0x180134FDC
 * Callers:
 *     sub_180079A44 @ 0x180079A44 (sub_180079A44.c)
 * Callees:
 *     sub_1800C3C58 @ 0x1800C3C58 (sub_1800C3C58.c)
 *     sub_1800C3F6C @ 0x1800C3F6C (sub_1800C3F6C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801330E4 @ 0x1801330E4 (sub_1801330E4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180134FDC(__int64 *a1)
{
  bool v2; // bl
  void *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rcx
  __int64 v8[2]; // [rsp+20h] [rbp-40h] BYREF
  void **v9; // [rsp+30h] [rbp-30h]
  void *v10; // [rsp+38h] [rbp-28h] BYREF
  char v11; // [rsp+40h] [rbp-20h]
  void *v12; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v8[0] = 0LL;
  v12 = 0LL;
  v9 = &v12;
  v10 = 0LL;
  v11 = 1;
  v2 = (int)sub_1800C3F6C(*a1, v8, &v10) >= 0;
  if ( v11 )
  {
    v3 = *v9;
    *v9 = v10;
    if ( v3 )
      sub_1800C3C58(v3);
  }
  if ( v2 )
  {
    v8[0] = *a1;
    v8[1] = (__int64)&v12;
    v4 = sub_1801330E4(v8[0], (__int64)v8);
    v5 = v4;
    if ( v4 < 0 )
      sub_1800D1940((int)retaddr, 4186, (int)"shell\\shell32\\listviewhost.cpp", v4);
  }
  else
  {
    v5 = 0;
  }
  v6 = v12;
  v12 = 0LL;
  if ( v6 )
    sub_1800C3C58(v6);
  return v5;
}
