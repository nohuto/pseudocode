/*
 * XREFs of sub_180286050 @ 0x180286050
 * Callers:
 *     sub_18027F620 @ 0x18027F620 (sub_18027F620.c)
 *     sub_1802817F0 @ 0x1802817F0 (sub_1802817F0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180006198 @ 0x180006198 (sub_180006198.c)
 *     sub_18010F994 @ 0x18010F994 (sub_18010F994.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180286050(IUnknown *a1, __int64 *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v3 = sub_18010F994(a1, &v5);
  if ( v3 >= 0 )
  {
    v3 = sub_18020E100(v5, (__int64)&v6);
    if ( v3 >= 0 )
    {
      if ( v6 == 1 )
        v3 = sub_180006198(v5, a2);
      else
        v3 = -2147467259;
    }
  }
  sub_180006170(&v5);
  return (unsigned int)v3;
}
