/*
 * XREFs of sub_1804BB7F0 @ 0x1804BB7F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6678 @ 0x1800C6678 (sub_1800C6678.c)
 *     sub_1800C6FEC @ 0x1800C6FEC (sub_1800C6FEC.c)
 *     sub_1800C70F0 @ 0x1800C70F0 (sub_1800C70F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804BBE88 @ 0x1804BBE88 (sub_1804BBE88.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804BB7F0(__int64 a1, __int64 a2)
{
  int v4; // edi
  void *v5; // rcx
  __int64 (__fastcall **v7)(); // [rsp+20h] [rbp-E0h] BYREF
  int v8; // [rsp+28h] [rbp-D8h]
  __int64 v9; // [rsp+30h] [rbp-D0h]
  int v10; // [rsp+38h] [rbp-C8h]
  __int64 v11; // [rsp+40h] [rbp-C0h]
  _BYTE v12[24]; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+60h] [rbp-A0h]
  LPVOID pv; // [rsp+68h] [rbp-98h]
  _WIN32_FIND_DATAW v15; // [rsp+70h] [rbp-90h] BYREF

  v4 = -2147024809;
  if ( a2 )
  {
    v4 = sub_1800C70F0(a1);
    if ( v4 >= 0 )
    {
      v7 = &off_1805C1098;
      v8 = 1;
      v9 = a1;
      v10 = 64;
      v11 = -1LL;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 140));
      v13 = 0;
      pv = 0LL;
      while ( sub_1800C6FEC((__int64)&v7, (__int64)v12, &v15) >= 0 )
        sub_1804BBE88(a1, v15.cFileName, a2);
      v5 = pv;
      pv = 0LL;
      CoTaskMemFree(v5);
      sub_1800C6678(&v7);
    }
  }
  return (unsigned int)v4;
}
