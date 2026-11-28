/*
 * XREFs of sub_18005AF80 @ 0x18005AF80
 * Callers:
 *     sub_1800C27C0 @ 0x1800C27C0 (sub_1800C27C0.c)
 *     sub_1800C6254 @ 0x1800C6254 (sub_1800C6254.c)
 * Callees:
 *     sub_18005B008 @ 0x18005B008 (sub_18005B008.c)
 *     sub_1800C5EE0 @ 0x1800C5EE0 (sub_1800C5EE0.c)
 *     sub_1800C5F9C @ 0x1800C5F9C (sub_1800C5F9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18005AF80(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v6[40]; // [rsp+20h] [rbp-158h] BYREF

  LOBYTE(a3) = *(_DWORD *)(a1 + 32) != 0;
  sub_1800C5F9C(v6, a1, a3);
  v6[0] = off_1805C1068;
  sub_18005B008(a1, a2);
  sub_1800C5EE0(v6);
  return a1;
}
