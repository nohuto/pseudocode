/*
 * XREFs of sub_18000BBA0 @ 0x18000BBA0
 * Callers:
 *     sub_18000BB04 @ 0x18000BB04 (sub_18000BB04.c)
 *     sub_18005832C @ 0x18005832C (sub_18005832C.c)
 *     sub_18005A910 @ 0x18005A910 (sub_18005A910.c)
 *     sub_1802220CC @ 0x1802220CC (sub_1802220CC.c)
 *     sub_18027D338 @ 0x18027D338 (sub_18027D338.c)
 *     sub_18027D984 @ 0x18027D984 (sub_18027D984.c)
 *     sub_1802B86A8 @ 0x1802B86A8 (sub_1802B86A8.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_2 @ 0x1802BA5B4 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_2.c)
 *     sub_18031F9A0 @ 0x18031F9A0 (sub_18031F9A0.c)
 *     sub_180320414 @ 0x180320414 (sub_180320414.c)
 *     sub_180323B64 @ 0x180323B64 (sub_180323B64.c)
 *     sub_18032D3DC @ 0x18032D3DC (sub_18032D3DC.c)
 *     sub_180358340 @ 0x180358340 (sub_180358340.c)
 *     sub_1803583C0 @ 0x1803583C0 (sub_1803583C0.c)
 *     sub_1804A8774 @ 0x1804A8774 (sub_1804A8774.c)
 *     sub_1804E15D8 @ 0x1804E15D8 (sub_1804E15D8.c)
 *     sub_1804F0278 @ 0x1804F0278 (sub_1804F0278.c)
 *     sub_1804F0450 @ 0x1804F0450 (sub_1804F0450.c)
 *     sub_1805297F0 @ 0x1805297F0 (sub_1805297F0.c)
 *     sub_18052AAE8 @ 0x18052AAE8 (sub_18052AAE8.c)
 *     sub_18052BFB0 @ 0x18052BFB0 (sub_18052BFB0.c)
 *     sub_18053FB90 @ 0x18053FB90 (sub_18053FB90.c)
 *     sub_18053FC60 @ 0x18053FC60 (sub_18053FC60.c)
 *     sub_18057BA3C @ 0x18057BA3C (sub_18057BA3C.c)
 *     sub_1805870DC @ 0x1805870DC (sub_1805870DC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_18000BBA0(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
