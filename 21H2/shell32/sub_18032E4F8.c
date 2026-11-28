/*
 * XREFs of sub_18032E4F8 @ 0x18032E4F8
 * Callers:
 *     sub_18032BBD0 @ 0x18032BBD0 (sub_18032BBD0.c)
 *     sub_180334B04 @ 0x180334B04 (sub_180334B04.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A25C4 @ 0x1802A25C4 (sub_1802A25C4.c)
 *     sub_180323284 @ 0x180323284 (sub_180323284.c)
 *     sub_18032BF10 @ 0x18032BF10 (sub_18032BF10.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18032E4F8(__int64 a1)
{
  _QWORD *v2; // r14
  int v3; // ebx
  unsigned __int64 v4; // rdi
  __int64 v5; // rsi
  _QWORD v6[4]; // [rsp+20h] [rbp-38h] BYREF

  memset(v6, 0, sizeof(v6));
  v2 = (_QWORD *)(a1 + 176);
  if ( (int)sub_180323284((_QWORD *)(a1 + 176), v6) >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 184) - 1;
    if ( v3 >= 0 )
    {
      v4 = v3;
      v5 = 8LL * v3;
      do
      {
        if ( *(_QWORD *)(v5 + *v2) )
          sub_1802A25C4(v2, v4);
        --v4;
        v5 -= 8LL;
        --v3;
      }
      while ( v3 >= 0 );
    }
  }
  sub_18032BF10((__int64)v6);
}
