/*
 * XREFs of sub_1803FC48C @ 0x1803FC48C
 * Callers:
 *     sub_180401A90 @ 0x180401A90 (sub_180401A90.c)
 *     sub_180401C20 @ 0x180401C20 (sub_180401C20.c)
 *     sub_1804073BC @ 0x1804073BC (sub_1804073BC.c)
 *     sub_180407460 @ 0x180407460 (sub_180407460.c)
 *     sub_1804077F4 @ 0x1804077F4 (sub_1804077F4.c)
 *     sub_180407B64 @ 0x180407B64 (sub_180407B64.c)
 * Callees:
 *     sub_1803FC184 @ 0x1803FC184 (sub_1803FC184.c)
 */

__int64 __fastcall sub_1803FC48C(RTL_SRWLOCK *a1, __int64 a2, __int64 a3)
{
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  *(_QWORD *)&v4 = &v5;
  *((_QWORD *)&v4 + 1) = &v6;
  return sub_1803FC184(a1, &v4);
}
