/*
 * XREFs of sub_180038654 @ 0x180038654
 * Callers:
 *     sub_180038570 @ 0x180038570 (sub_180038570.c)
 *     sub_180086C04 @ 0x180086C04 (sub_180086C04.c)
 *     sub_1801E23E8 @ 0x1801E23E8 (sub_1801E23E8.c)
 *     sub_1801E43F0 @ 0x1801E43F0 (sub_1801E43F0.c)
 *     sub_1802069D8 @ 0x1802069D8 (sub_1802069D8.c)
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_18032436C @ 0x18032436C (sub_18032436C.c)
 *     sub_180324750 @ 0x180324750 (sub_180324750.c)
 *     sub_1803B1D0C @ 0x1803B1D0C (sub_1803B1D0C.c)
 *     sub_1803B5EC0 @ 0x1803B5EC0 (sub_1803B5EC0.c)
 *     sub_1804135D0 @ 0x1804135D0 (sub_1804135D0.c)
 *     sub_180419674 @ 0x180419674 (sub_180419674.c)
 *     sub_18041D4C0 @ 0x18041D4C0 (sub_18041D4C0.c)
 *     sub_18041E3E0 @ 0x18041E3E0 (sub_18041E3E0.c)
 *     sub_180485A30 @ 0x180485A30 (sub_180485A30.c)
 *     sub_180488460 @ 0x180488460 (sub_180488460.c)
 *     sub_180489718 @ 0x180489718 (sub_180489718.c)
 *     sub_18048F078 @ 0x18048F078 (sub_18048F078.c)
 *     sub_18048F208 @ 0x18048F208 (sub_18048F208.c)
 *     sub_180525278 @ 0x180525278 (sub_180525278.c)
 *     sub_1805A99A0 @ 0x1805A99A0 (sub_1805A99A0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180038654(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
