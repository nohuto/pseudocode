/*
 * XREFs of sub_1802353C0 @ 0x1802353C0
 * Callers:
 *     sub_180232850 @ 0x180232850 (sub_180232850.c)
 *     sub_1805341A4 @ 0x1805341A4 (sub_1805341A4.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 */

__int64 __fastcall sub_1802353C0(__int64 *a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ecx

  v3 = sub_18003EE20(*a1, 0, a3);
  v4 = -2147024882;
  if ( v3 != -1 )
    return 0;
  return v4;
}
