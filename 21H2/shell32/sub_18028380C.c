/*
 * XREFs of sub_18028380C @ 0x18028380C
 * Callers:
 *     sub_180031C9C @ 0x180031C9C (sub_180031C9C.c)
 *     sub_180287010 @ 0x180287010 (sub_180287010.c)
 *     sub_1802872B0 @ 0x1802872B0 (sub_1802872B0.c)
 *     sub_180287700 @ 0x180287700 (sub_180287700.c)
 *     sub_1802877A0 @ 0x1802877A0 (sub_1802877A0.c)
 *     sub_1802EDF10 @ 0x1802EDF10 (sub_1802EDF10.c)
 *     sub_180345C60 @ 0x180345C60 (sub_180345C60.c)
 *     sub_18035A480 @ 0x18035A480 (sub_18035A480.c)
 *     sub_1804797B0 @ 0x1804797B0 (sub_1804797B0.c)
 *     sub_1804797D0 @ 0x1804797D0 (sub_1804797D0.c)
 *     sub_1804797F0 @ 0x1804797F0 (sub_1804797F0.c)
 *     sub_180479810 @ 0x180479810 (sub_180479810.c)
 *     sub_180479830 @ 0x180479830 (sub_180479830.c)
 *     sub_180479850 @ 0x180479850 (sub_180479850.c)
 *     sub_180479870 @ 0x180479870 (sub_180479870.c)
 *     sub_1804E7EA0 @ 0x1804E7EA0 (sub_1804E7EA0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802832BC @ 0x1802832BC (sub_1802832BC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028380C(IUnknown *punk, __int64 a2, char a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rbx
  HWND phwnd; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF

  v12 = 0LL;
  sub_18001757C(&v12);
  v8 = sub_1802832BC(punk, a2, a3, &v12);
  if ( v8 >= 0 )
  {
    v9 = v12;
    sub_180064F90(punk, &phwnd);
    v8 = SHInvokeCommandOnContextMenu(phwnd, punk, v9, 0x4000000LL, a4);
  }
  sub_18001757C(&v12);
  return (unsigned int)v8;
}
