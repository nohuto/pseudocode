/*
 * XREFs of sub_1802F0FB0 @ 0x1802F0FB0
 * Callers:
 *     sub_1802F22D0 @ 0x1802F22D0 (sub_1802F22D0.c)
 *     sub_18047CD2C @ 0x18047CD2C (sub_18047CD2C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802F0FB0(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v4; // eax
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  *(_QWORD *)a1 = &off_1805DB9A8;
  v4 = GdipCreateBitmapFromScan0(a2, a3, 0LL, 2498570LL, 0LL, &v7);
  v5 = v7;
  *(_DWORD *)(a1 + 16) = v4;
  result = a1;
  *(_QWORD *)(a1 + 8) = v5;
  return result;
}
