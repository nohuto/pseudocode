/*
 * XREFs of sub_1800BAB00 @ 0x1800BAB00
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x1800BAA30 (SHCreateDefaultContextMenu.c)
 *     sub_180155900 @ 0x180155900 (sub_180155900.c)
 *     sub_180155910 @ 0x180155910 (sub_180155910.c)
 *     sub_180155920 @ 0x180155920 (sub_180155920.c)
 *     sub_180155930 @ 0x180155930 (sub_180155930.c)
 *     sub_180155940 @ 0x180155940 (sub_180155940.c)
 *     sub_180155950 @ 0x180155950 (sub_180155950.c)
 *     sub_180155960 @ 0x180155960 (sub_180155960.c)
 *     sub_180155970 @ 0x180155970 (sub_180155970.c)
 *     sub_180155980 @ 0x180155980 (sub_180155980.c)
 *     sub_180155990 @ 0x180155990 (sub_180155990.c)
 *     sub_1801559A0 @ 0x1801559A0 (sub_1801559A0.c)
 *     sub_1802558C0 @ 0x1802558C0 (sub_1802558C0.c)
 * Callees:
 *     sub_1800BBB1C @ 0x1800BBB1C (sub_1800BBB1C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800BAB00(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 26);
  if ( !v2 && lpMem )
  {
    sub_1800BBB1C();
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
