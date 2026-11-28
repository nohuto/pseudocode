/*
 * XREFs of sub_1804BBFD8 @ 0x1804BBFD8
 * Callers:
 *     sub_1804BB310 @ 0x1804BB310 (sub_1804BB310.c)
 *     sub_1804BB440 @ 0x1804BB440 (sub_1804BB440.c)
 * Callees:
 *     sub_1800C6678 @ 0x1800C6678 (sub_1800C6678.c)
 *     sub_1800C6FEC @ 0x1800C6FEC (sub_1800C6FEC.c)
 *     sub_1800C70F0 @ 0x1800C70F0 (sub_1800C70F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804BBFD8(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int v6; // r15d
  __int64 v7; // rdi
  __int64 v8; // rbx
  void *v9; // rcx
  __int64 (__fastcall **v11)(); // [rsp+20h] [rbp-60h] BYREF
  int v12; // [rsp+28h] [rbp-58h]
  __int64 v13; // [rsp+30h] [rbp-50h]
  int v14; // [rsp+38h] [rbp-48h]
  __int64 v15; // [rsp+40h] [rbp-40h]
  _BYTE v16[8]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h]
  int v18; // [rsp+60h] [rbp-20h]
  LPVOID pv; // [rsp+68h] [rbp-18h]

  v6 = sub_1800C70F0(a1);
  if ( v6 >= 0 )
  {
    v11 = &off_1805C1098;
    v12 = 1;
    v13 = a1;
    v14 = 64;
    v15 = -1LL;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 140));
    v7 = 0LL;
    v8 = 0LL;
    v18 = 0;
    pv = 0LL;
    while ( sub_1800C6FEC((__int64)&v11, (__int64)v16, 0LL) >= 0 )
    {
      ++v7;
      v8 += v17;
    }
    if ( a2 )
      *a2 = v7;
    if ( a3 )
      *a3 = v8;
    v9 = pv;
    pv = 0LL;
    CoTaskMemFree(v9);
    sub_1800C6678(&v11);
  }
  return (unsigned int)v6;
}
