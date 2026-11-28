/*
 * XREFs of sub_18027EBCC @ 0x18027EBCC
 * Callers:
 *     sub_1800A0204 @ 0x1800A0204 (sub_1800A0204.c)
 *     sub_180280360 @ 0x180280360 (sub_180280360.c)
 *     sub_1805985D0 @ 0x1805985D0 (sub_1805985D0.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180281168 @ 0x180281168 (sub_180281168.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18027EBCC(_QWORD *a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  if ( *a1 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v3 = sub_180281168(&v6, a1);
    if ( v3 >= 0 )
    {
      v4 = v6;
      v6 = 0LL;
      v8 = 0LL;
      v7 = 0LL;
      *a2 = v4;
    }
    sub_180055200((__int64)&v6);
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v3;
}
