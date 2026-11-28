/*
 * XREFs of sub_180008414 @ 0x180008414
 * Callers:
 *     sub_1800079E0 @ 0x1800079E0 (sub_1800079E0.c)
 *     sub_1802D4498 @ 0x1802D4498 (sub_1802D4498.c)
 *     sub_18032FC7C @ 0x18032FC7C (sub_18032FC7C.c)
 *     sub_18047CD2C @ 0x18047CD2C (sub_18047CD2C.c)
 *     sub_18052ED30 @ 0x18052ED30 (sub_18052ED30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180008414(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v3 = GdipCreateFromHDC(a2, &v6);
  v4 = v6;
  *(_DWORD *)(a1 + 8) = v3;
  result = a1;
  *(_QWORD *)a1 = v4;
  return result;
}
