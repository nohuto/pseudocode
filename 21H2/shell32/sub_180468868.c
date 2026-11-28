/*
 * XREFs of sub_180468868 @ 0x180468868
 * Callers:
 *     sub_1804687F4 @ 0x1804687F4 (sub_1804687F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18045DB8C @ 0x18045DB8C (sub_18045DB8C.c)
 *     sub_18045DC3C @ 0x18045DC3C (sub_18045DC3C.c)
 *     sub_18045E264 @ 0x18045E264 (sub_18045E264.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180468868(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+24h] [rbp-34h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  int v8; // [rsp+30h] [rbp-28h]
  LPVOID lpMem; // [rsp+38h] [rbp-20h]

  v7 = a2;
  v3 = 0;
  lpMem = 0LL;
  v8 = 0;
  if ( (int)sub_18045DB8C((__int64)&v7, &v5, &v6) >= 0
    && sub_18045E264(v5)
    && (unsigned int)sub_18045DC3C((__int64)&v7, *(_QWORD *)(a1 + 856)) == -2147023673 )
  {
    v3 = -2144927744;
  }
  sub_18011498C(lpMem);
  return v3;
}
