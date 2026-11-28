/*
 * XREFs of sub_1800F90A4 @ 0x1800F90A4
 * Callers:
 *     sub_1800F6DE8 @ 0x1800F6DE8 (sub_1800F6DE8.c)
 *     sub_1800F9080 @ 0x1800F9080 (sub_1800F9080.c)
 *     sub_180368A88 @ 0x180368A88 (sub_180368A88.c)
 *     sub_180368B44 @ 0x180368B44 (sub_180368B44.c)
 *     sub_180369750 @ 0x180369750 (sub_180369750.c)
 *     sub_180369CF0 @ 0x180369CF0 (sub_180369CF0.c)
 *     sub_18036AF50 @ 0x18036AF50 (sub_18036AF50.c)
 *     sub_18036D100 @ 0x18036D100 (sub_18036D100.c)
 *     sub_18036D580 @ 0x18036D580 (sub_18036D580.c)
 *     sub_18036DF40 @ 0x18036DF40 (sub_18036DF40.c)
 *     sub_180370350 @ 0x180370350 (sub_180370350.c)
 *     sub_180389108 @ 0x180389108 (sub_180389108.c)
 *     sub_1803E1D44 @ 0x1803E1D44 (sub_1803E1D44.c)
 *     sub_1803E1EC0 @ 0x1803E1EC0 (sub_1803E1EC0.c)
 *     sub_1803E23A0 @ 0x1803E23A0 (sub_1803E23A0.c)
 *     sub_1803E2BB0 @ 0x1803E2BB0 (sub_1803E2BB0.c)
 *     sub_1803E32DC @ 0x1803E32DC (sub_1803E32DC.c)
 *     sub_18045FB94 @ 0x18045FB94 (sub_18045FB94.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

_BOOL8 __fastcall sub_1800F90A4(void **a1)
{
  _BOOL8 result; // rax
  void *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
    *a1 = 0LL;
    result = sub_180054C10(0LL);
    *a1 = 0LL;
  }
  return result;
}
