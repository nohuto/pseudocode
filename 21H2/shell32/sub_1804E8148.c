/*
 * XREFs of sub_1804E8148 @ 0x1804E8148
 * Callers:
 *     sub_1804EA42C @ 0x1804EA42C (sub_1804EA42C.c)
 * Callees:
 *     sub_1802128A0 @ 0x1802128A0 (sub_1802128A0.c)
 */

__int64 __fastcall sub_1804E8148(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = a4;
  sub_1802128A0(
    a1,
    232,
    (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
    a4,
    v6,
    retaddr,
    2,
    a4);
  return v4;
}
