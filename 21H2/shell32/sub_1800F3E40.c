/*
 * XREFs of sub_1800F3E40 @ 0x1800F3E40
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     sub_1800F3710 @ 0x1800F3710 (sub_1800F3710.c)
 *     sub_1800F3EC4 @ 0x1800F3EC4 (sub_1800F3EC4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F3E40(_DWORD *a1)
{
  unsigned int v2; // ebx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v4; // [rsp+20h] [rbp-38h] BYREF

  a1[24] = 0;
  a1[158] = 0;
  a1[161] = 0;
  *(_DWORD *)&v4 &= ~1u;
  v2 = sub_1800F3EC4();
  SHGetSetSettings(&v4, 1u, 0);
  a1[160] = *(_BYTE *)&v4 & 1;
  sub_1800F3710((__int64)a1, 0LL);
  return v2;
}
