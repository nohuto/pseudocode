/*
 * XREFs of sub_1800E8BA4 @ 0x1800E8BA4
 * Callers:
 *     SHELL32_61 @ 0x1800E7830 (SHELL32_61.c)
 *     sub_1800E8A58 @ 0x1800E8A58 (sub_1800E8A58.c)
 * Callees:
 *     sub_1800E8C14 @ 0x1800E8C14 (sub_1800E8C14.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800E8BA4(__int64 a1)
{
  UUID v3; // [rsp+20h] [rbp-38h] BYREF
  UUID Uuid; // [rsp+30h] [rbp-28h] BYREF

  *(_BYTE *)(a1 + 130) = 65;
  Uuid = 0LL;
  UuidCreate(&Uuid);
  v3 = Uuid;
  sub_1800E8C14(a1, &v3);
  return a1;
}
