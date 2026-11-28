/*
 * XREFs of sub_18004FB48 @ 0x18004FB48
 * Callers:
 *     sub_18000E768 @ 0x18000E768 (sub_18000E768.c)
 *     sub_18000E8EC @ 0x18000E8EC (sub_18000E8EC.c)
 *     sub_180014098 @ 0x180014098 (sub_180014098.c)
 *     sub_18004F9F8 @ 0x18004F9F8 (sub_18004F9F8.c)
 *     sub_180054770 @ 0x180054770 (sub_180054770.c)
 *     sub_18046E918 @ 0x18046E918 (sub_18046E918.c)
 * Callees:
 *     sub_1800A5DFC @ 0x1800A5DFC (sub_1800A5DFC.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18004FB48(_QWORD *a1, __int64 a2)
{
  int v3; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0LL;
  v3 = sub_1800A5DFC(a1, a2);
  if ( v3 < 0 )
    sub_180121B74(
      retaddr,
      124LL,
      "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      (unsigned int)v3);
  return a1;
}
