/*
 * XREFs of sub_180204E98 @ 0x180204E98
 * Callers:
 *     sub_180089108 @ 0x180089108 (sub_180089108.c)
 *     sub_1800AAA68 @ 0x1800AAA68 (sub_1800AAA68.c)
 *     sub_1800AAFD0 @ 0x1800AAFD0 (sub_1800AAFD0.c)
 *     sub_180203560 @ 0x180203560 (sub_180203560.c)
 *     sub_180215EC0 @ 0x180215EC0 (sub_180215EC0.c)
 *     sub_1802160E0 @ 0x1802160E0 (sub_1802160E0.c)
 *     sub_180273CDC @ 0x180273CDC (sub_180273CDC.c)
 *     sub_180273F50 @ 0x180273F50 (sub_180273F50.c)
 *     sub_1803180D0 @ 0x1803180D0 (sub_1803180D0.c)
 *     sub_1803182F0 @ 0x1803182F0 (sub_1803182F0.c)
 *     sub_180349D90 @ 0x180349D90 (sub_180349D90.c)
 *     sub_18043EE00 @ 0x18043EE00 (sub_18043EE00.c)
 *     sub_180480878 @ 0x180480878 (sub_180480878.c)
 *     sub_180480AE8 @ 0x180480AE8 (sub_180480AE8.c)
 *     sub_180480D30 @ 0x180480D30 (sub_180480D30.c)
 *     sub_180480F50 @ 0x180480F50 (sub_180480F50.c)
 *     sub_18053CC60 @ 0x18053CC60 (sub_18053CC60.c)
 *     sub_1805ABD00 @ 0x1805ABD00 (sub_1805ABD00.c)
 * Callees:
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 */

void __fastcall sub_180204E98(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  sub_18003C710(a1, &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
