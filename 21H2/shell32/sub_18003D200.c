/*
 * XREFs of sub_18003D200 @ 0x18003D200
 * Callers:
 *     sub_18000E1A4 @ 0x18000E1A4 (sub_18000E1A4.c)
 *     sub_180014248 @ 0x180014248 (sub_180014248.c)
 *     sub_18003D1B4 @ 0x18003D1B4 (sub_18003D1B4.c)
 *     sub_18006A130 @ 0x18006A130 (sub_18006A130.c)
 *     sub_1800871F8 @ 0x1800871F8 (sub_1800871F8.c)
 *     sub_1800882C0 @ 0x1800882C0 (sub_1800882C0.c)
 *     sub_1800A0ED8 @ 0x1800A0ED8 (sub_1800A0ED8.c)
 *     sub_1800CD260 @ 0x1800CD260 (sub_1800CD260.c)
 *     sub_180123044 @ 0x180123044 (sub_180123044.c)
 *     sub_1802482A8 @ 0x1802482A8 (sub_1802482A8.c)
 *     sub_18024870C @ 0x18024870C (sub_18024870C.c)
 *     sub_18024A198 @ 0x18024A198 (sub_18024A198.c)
 *     sub_18024BBB0 @ 0x18024BBB0 (sub_18024BBB0.c)
 *     sub_1802B2460 @ 0x1802B2460 (sub_1802B2460.c)
 *     sub_1803B1F74 @ 0x1803B1F74 (sub_1803B1F74.c)
 *     sub_1803B2044 @ 0x1803B2044 (sub_1803B2044.c)
 *     sub_18045CC8C @ 0x18045CC8C (sub_18045CC8C.c)
 *     sub_1804DFE64 @ 0x1804DFE64 (sub_1804DFE64.c)
 *     sub_1804E0150 @ 0x1804E0150 (sub_1804E0150.c)
 *     sub_1804E5BE4 @ 0x1804E5BE4 (sub_1804E5BE4.c)
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18003D200(__int64 a1)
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
