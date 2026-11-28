/*
 * XREFs of sub_180026FF8 @ 0x180026FF8
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 *     sub_18001AE08 @ 0x18001AE08 (sub_18001AE08.c)
 *     sub_18001DE80 @ 0x18001DE80 (sub_18001DE80.c)
 *     sub_180026898 @ 0x180026898 (sub_180026898.c)
 *     sub_180045240 @ 0x180045240 (sub_180045240.c)
 *     sub_18007F9B0 @ 0x18007F9B0 (sub_18007F9B0.c)
 *     SHOpenWithDialog @ 0x1801EAE10 (SHOpenWithDialog.c)
 *     sub_18020A848 @ 0x18020A848 (sub_18020A848.c)
 *     sub_180248DAC @ 0x180248DAC (sub_180248DAC.c)
 *     sub_180293600 @ 0x180293600 (sub_180293600.c)
 *     sub_18029528C @ 0x18029528C (sub_18029528C.c)
 *     sub_180426EA8 @ 0x180426EA8 (sub_180426EA8.c)
 *     sub_180427054 @ 0x180427054 (sub_180427054.c)
 *     sub_18043CAD0 @ 0x18043CAD0 (sub_18043CAD0.c)
 *     sub_1804C58D4 @ 0x1804C58D4 (sub_1804C58D4.c)
 *     sub_180547A3C @ 0x180547A3C (sub_180547A3C.c)
 *     sub_180596358 @ 0x180596358 (sub_180596358.c)
 *     sub_180599170 @ 0x180599170 (sub_180599170.c)
 *     sub_1805995A8 @ 0x1805995A8 (sub_1805995A8.c)
 *     sub_180599608 @ 0x180599608 (sub_180599608.c)
 *     sub_1805997E0 @ 0x1805997E0 (sub_1805997E0.c)
 *     sub_180599BE0 @ 0x180599BE0 (sub_180599BE0.c)
 *     sub_180599C4C @ 0x180599C4C (sub_180599C4C.c)
 *     sub_18059C3A4 @ 0x18059C3A4 (sub_18059C3A4.c)
 *     sub_18059C60C @ 0x18059C60C (sub_18059C60C.c)
 *     sub_18059C7B4 @ 0x18059C7B4 (sub_18059C7B4.c)
 *     sub_1805A21B4 @ 0x1805A21B4 (sub_1805A21B4.c)
 *     sub_1805A3AE8 @ 0x1805A3AE8 (sub_1805A3AE8.c)
 * Callees:
 *     sub_180027020 @ 0x180027020 (sub_180027020.c)
 */

__int64 sub_180026FF8(__int64 a1, __int64 a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return sub_180027020(a1, a2, (__int64 *)va);
}
