/*
 * XREFs of sub_1804BD078 @ 0x1804BD078
 * Callers:
 *     sub_1804BAD90 @ 0x1804BAD90 (sub_1804BAD90.c)
 * Callees:
 *     sub_1800C6678 @ 0x1800C6678 (sub_1800C6678.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804BB574 @ 0x1804BB574 (sub_1804BB574.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1804BD078(__int64 a1)
{
  unsigned __int64 v2; // rbx
  bool v3; // bl
  __int64 v5; // [rsp+20h] [rbp-48h] BYREF
  __int64 (__fastcall **v6)(); // [rsp+28h] [rbp-40h] BYREF
  int v7; // [rsp+30h] [rbp-38h]
  __int64 v8; // [rsp+38h] [rbp-30h]
  int v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+48h] [rbp-20h]

  v2 = 0LL;
  v6 = &off_1805C1098;
  v7 = 1;
  v8 = a1;
  v9 = 64;
  v10 = -1LL;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 140));
  do
  {
    if ( (int)sub_1804BB574((__int64)&v6, &v5) < 0 )
      break;
    v2 += v5;
  }
  while ( v2 <= *(_QWORD *)(a1 + 88) );
  v3 = v2 > *(_QWORD *)(a1 + 88);
  sub_1800C6678(&v6);
  return v3;
}
