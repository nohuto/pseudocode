/*
 * XREFs of sub_18040C430 @ 0x18040C430
 * Callers:
 *     sub_18040C420 @ 0x18040C420 (sub_18040C420.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180281168 @ 0x180281168 (sub_180281168.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18040C430(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  LPVOID v4; // rcx
  LPVOID v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v3 = sub_180281168(&v6, (__int64 *)(a1 + 32));
  if ( v3 >= 0 )
  {
    v4 = v6;
    v6 = 0LL;
    v8 = 0LL;
    v7 = 0LL;
    *a2 = v4;
  }
  sub_180055200((__int64)&v6);
  return (unsigned int)v3;
}
