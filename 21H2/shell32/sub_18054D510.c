/*
 * XREFs of sub_18054D510 @ 0x18054D510
 * Callers:
 *     sub_18054C510 @ 0x18054C510 (sub_18054C510.c)
 *     sub_18054D110 @ 0x18054D110 (sub_18054D110.c)
 *     sub_18054D1EC @ 0x18054D1EC (sub_18054D1EC.c)
 *     sub_18054D5E0 @ 0x18054D5E0 (sub_18054D5E0.c)
 *     sub_18054D660 @ 0x18054D660 (sub_18054D660.c)
 *     sub_18054D760 @ 0x18054D760 (sub_18054D760.c)
 *     sub_18054D850 @ 0x18054D850 (sub_18054D850.c)
 *     sub_18054D9D0 @ 0x18054D9D0 (sub_18054D9D0.c)
 *     sub_18054DA30 @ 0x18054DA30 (sub_18054DA30.c)
 *     sub_18054DAC0 @ 0x18054DAC0 (sub_18054DAC0.c)
 *     sub_18054DBD0 @ 0x18054DBD0 (sub_18054DBD0.c)
 *     sub_18054DD20 @ 0x18054DD20 (sub_18054DD20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18054D510(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 24) )
    return *(_DWORD *)(*(_QWORD *)(a1 + 88) + 24LL) != 0 ? 0x80070005 : 0;
  else
    return 0LL;
}
