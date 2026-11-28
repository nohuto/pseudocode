/*
 * XREFs of sub_1804BFA80 @ 0x1804BFA80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804BE438 @ 0x1804BE438 (sub_1804BE438.c)
 */

__int64 __fastcall sub_1804BFA80(__int64 a1, _QWORD *a2)
{
  __int64 **v3; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v4[2]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD *v5; // [rsp+38h] [rbp-20h] BYREF

  v5 = a2;
  *a2 = 0LL;
  v3 = &v5;
  v4[0] = a1 - 16;
  v4[1] = &v5;
  return sub_1804BE438((unsigned int *)(a1 + 32), *(_QWORD *)(a1 + 24), (__int64)v4, &v3);
}
