/*
 * XREFs of sub_1802F1034 @ 0x1802F1034
 * Callers:
 *     sub_1802F22D0 @ 0x1802F22D0 (sub_1802F22D0.c)
 *     sub_18047CD2C @ 0x18047CD2C (sub_18047CD2C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802F1034(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  v5 = 0LL;
  if ( a2 )
  {
    *(_DWORD *)(a1 + 8) = GdipGetImageGraphicsContext(*(_QWORD *)(a2 + 8), &v5);
    v2 = v5;
  }
  *(_QWORD *)a1 = v2;
  return a1;
}
