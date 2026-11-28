/*
 * XREFs of sub_18013FAA0 @ 0x18013FAA0
 * Callers:
 *     sub_1804F7220 @ 0x1804F7220 (sub_1804F7220.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18013E63C @ 0x18013E63C (sub_18013E63C.c)
 *     sub_18013F3D8 @ 0x18013F3D8 (sub_18013F3D8.c)
 *     sub_18013F958 @ 0x18013F958 (sub_18013F958.c)
 */

__int64 __fastcall sub_18013FAA0(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  sub_18013E63C((__int64)v5, a1, *(_DWORD *)(a1 + 32) != 0);
  v5[0] = off_1805CF310;
  sub_18013F958(a1, a2);
  sub_18013F3D8((__int64)v5);
  return a1;
}
