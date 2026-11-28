/*
 * XREFs of sub_1800616FC @ 0x1800616FC
 * Callers:
 *     sub_18001991C @ 0x18001991C (sub_18001991C.c)
 *     sub_18005F710 @ 0x18005F710 (sub_18005F710.c)
 *     sub_180061530 @ 0x180061530 (sub_180061530.c)
 *     sub_18006160C @ 0x18006160C (sub_18006160C.c)
 *     sub_18007E5B0 @ 0x18007E5B0 (sub_18007E5B0.c)
 *     sub_1800B5F98 @ 0x1800B5F98 (sub_1800B5F98.c)
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 *     sub_1800F6DE8 @ 0x1800F6DE8 (sub_1800F6DE8.c)
 *     sub_180216AF0 @ 0x180216AF0 (sub_180216AF0.c)
 *     sub_18022E510 @ 0x18022E510 (sub_18022E510.c)
 *     sub_180261188 @ 0x180261188 (sub_180261188.c)
 *     sub_180265E60 @ 0x180265E60 (sub_180265E60.c)
 *     sub_1802D81B0 @ 0x1802D81B0 (sub_1802D81B0.c)
 *     sub_1802D8860 @ 0x1802D8860 (sub_1802D8860.c)
 *     sub_1802DCF18 @ 0x1802DCF18 (sub_1802DCF18.c)
 *     sub_180350EC0 @ 0x180350EC0 (sub_180350EC0.c)
 *     sub_1803517F0 @ 0x1803517F0 (sub_1803517F0.c)
 *     sub_180353A70 @ 0x180353A70 (sub_180353A70.c)
 *     sub_1803ABC94 @ 0x1803ABC94 (sub_1803ABC94.c)
 *     sub_1803ABD20 @ 0x1803ABD20 (sub_1803ABD20.c)
 *     sub_1803ABEDC @ 0x1803ABEDC (sub_1803ABEDC.c)
 *     sub_1803E23A0 @ 0x1803E23A0 (sub_1803E23A0.c)
 *     sub_1803E2A34 @ 0x1803E2A34 (sub_1803E2A34.c)
 *     sub_1803E2E88 @ 0x1803E2E88 (sub_1803E2E88.c)
 *     sub_180453478 @ 0x180453478 (sub_180453478.c)
 *     sub_180453CD4 @ 0x180453CD4 (sub_180453CD4.c)
 *     sub_180454734 @ 0x180454734 (sub_180454734.c)
 *     sub_18048116C @ 0x18048116C (sub_18048116C.c)
 *     sub_1804811F4 @ 0x1804811F4 (sub_1804811F4.c)
 *     sub_18049F4B0 @ 0x18049F4B0 (sub_18049F4B0.c)
 *     sub_1804A0434 @ 0x1804A0434 (sub_1804A0434.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 */

__int64 __fastcall sub_1800616FC(__int64 *a1, const void *a2)
{
  int v2; // eax
  unsigned int v3; // ecx

  v2 = sub_180043CB0(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( v2 != -1 )
    return 0;
  return v3;
}
