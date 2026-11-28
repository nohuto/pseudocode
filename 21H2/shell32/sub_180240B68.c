/*
 * XREFs of sub_180240B68 @ 0x180240B68
 * Callers:
 *     sub_180241474 @ 0x180241474 (sub_180241474.c)
 * Callees:
 *     sub_18010E75C @ 0x18010E75C (sub_18010E75C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180240B68(__int64 a1)
{
  _DWORD v3[2]; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)a1 = &off_1805D6BD8;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 40) = -2147418113;
  *(_QWORD *)(a1 + 76) = 0LL;
  *(_QWORD *)(a1 + 84) = 0LL;
  *(_DWORD *)(a1 + 92) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  v3[0] = 8;
  v3[1] = 32;
  sub_18010E75C((__int64)v3);
  return a1;
}
