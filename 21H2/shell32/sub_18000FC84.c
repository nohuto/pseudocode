/*
 * XREFs of sub_18000FC84 @ 0x18000FC84
 * Callers:
 *     sub_18000FB44 @ 0x18000FB44 (sub_18000FB44.c)
 *     sub_180089A60 @ 0x180089A60 (sub_180089A60.c)
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 *     sub_18008CE80 @ 0x18008CE80 (sub_18008CE80.c)
 *     sub_18008D2E0 @ 0x18008D2E0 (sub_18008D2E0.c)
 *     sub_18008D6BC @ 0x18008D6BC (sub_18008D6BC.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 *     sub_180097750 @ 0x180097750 (sub_180097750.c)
 *     sub_180097C9C @ 0x180097C9C (sub_180097C9C.c)
 *     sub_180099830 @ 0x180099830 (sub_180099830.c)
 * Callees:
 *     sub_18000FCCC @ 0x18000FCCC (sub_18000FCCC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

char *__fastcall sub_18000FC84(char *lpMem)
{
  _QWORD *v1; // rdi

  v1 = lpMem + 32;
  sub_18000FCCC(lpMem + 32);
  if ( *v1 )
    sub_18000FCCC(v1);
  sub_18011498C(lpMem);
  return lpMem;
}
