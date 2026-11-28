/*
 * XREFs of sub_1803FC4C0 @ 0x1803FC4C0
 * Callers:
 *     sub_180401CD0 @ 0x180401CD0 (sub_180401CD0.c)
 *     sub_180402890 @ 0x180402890 (sub_180402890.c)
 *     sub_180402AF0 @ 0x180402AF0 (sub_180402AF0.c)
 *     sub_180406AA4 @ 0x180406AA4 (sub_180406AA4.c)
 *     sub_180407320 @ 0x180407320 (sub_180407320.c)
 * Callees:
 *     sub_1803FC0E4 @ 0x1803FC0E4 (sub_1803FC0E4.c)
 */

__int64 __fastcall sub_1803FC4C0(RTL_SRWLOCK *a1, __int64 a2, __int64 a3)
{
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  *(_QWORD *)&v4 = &v5;
  *((_QWORD *)&v4 + 1) = &v6;
  return sub_1803FC0E4(a1, &v4);
}
