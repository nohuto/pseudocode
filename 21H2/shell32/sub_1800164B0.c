/*
 * XREFs of sub_1800164B0 @ 0x1800164B0
 * Callers:
 *     sub_1800163E8 @ 0x1800163E8 (sub_1800163E8.c)
 *     sub_180228A10 @ 0x180228A10 (sub_180228A10.c)
 *     sub_180243124 @ 0x180243124 (sub_180243124.c)
 *     sub_1802C52A8 @ 0x1802C52A8 (sub_1802C52A8.c)
 *     sub_180338F58 @ 0x180338F58 (sub_180338F58.c)
 *     sub_18033A970 @ 0x18033A970 (sub_18033A970.c)
 *     sub_18033AB6C @ 0x18033AB6C (sub_18033AB6C.c)
 *     sub_180369A80 @ 0x180369A80 (sub_180369A80.c)
 *     sub_18036A0C0 @ 0x18036A0C0 (sub_18036A0C0.c)
 *     sub_18036A9B0 @ 0x18036A9B0 (sub_18036A9B0.c)
 *     sub_18036AE10 @ 0x18036AE10 (sub_18036AE10.c)
 *     sub_18036F8E8 @ 0x18036F8E8 (sub_18036F8E8.c)
 *     sub_18036FACC @ 0x18036FACC (sub_18036FACC.c)
 *     sub_180410C20 @ 0x180410C20 (sub_180410C20.c)
 *     sub_180411814 @ 0x180411814 (sub_180411814.c)
 *     sub_18041201C @ 0x18041201C (sub_18041201C.c)
 *     sub_180441358 @ 0x180441358 (sub_180441358.c)
 *     sub_180442430 @ 0x180442430 (sub_180442430.c)
 *     sub_1804435BC @ 0x1804435BC (sub_1804435BC.c)
 *     sub_1804438F0 @ 0x1804438F0 (sub_1804438F0.c)
 *     sub_180443F20 @ 0x180443F20 (sub_180443F20.c)
 *     sub_180443F9C @ 0x180443F9C (sub_180443F9C.c)
 *     sub_180444018 @ 0x180444018 (sub_180444018.c)
 *     sub_180445ED4 @ 0x180445ED4 (sub_180445ED4.c)
 *     sub_1804465E0 @ 0x1804465E0 (sub_1804465E0.c)
 *     sub_180447750 @ 0x180447750 (sub_180447750.c)
 *     sub_1804A5D10 @ 0x1804A5D10 (sub_1804A5D10.c)
 *     sub_1804A5FAC @ 0x1804A5FAC (sub_1804A5FAC.c)
 * Callees:
 *     sub_1800164D4 @ 0x1800164D4 (sub_1800164D4.c)
 */

__int64 sub_1800164B0(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+48h] [rbp+20h] BYREF

  va_start(va, a3);
  return sub_1800164D4(a1, a2, a3, (__int64 *)va);
}
