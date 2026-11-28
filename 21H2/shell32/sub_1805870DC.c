/*
 * XREFs of sub_1805870DC @ 0x1805870DC
 * Callers:
 *     sub_1803B2770 @ 0x1803B2770 (sub_1803B2770.c)
 *     sub_1803B31C4 @ 0x1803B31C4 (sub_1803B31C4.c)
 * Callees:
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     sub_180122020 @ 0x180122020 (sub_180122020.c)
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 *     sub_180586F64 @ 0x180586F64 (sub_180586F64.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805870DC(LPCWCH lpString2, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  sub_18000BBA0(&v9, 0LL);
  sub_180020794(&v9);
  v5 = sub_180586F64(lpString2, v4, &v9);
  if ( v5 >= 0 )
  {
    v7 = xmmword_180677ED0;
    v8 = 100;
    v5 = sub_180205848(&v9, &v7, a2);
  }
  sub_180122020(&v9);
  return (unsigned int)v5;
}
