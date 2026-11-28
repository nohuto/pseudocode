/*
 * XREFs of sub_180358340 @ 0x180358340
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 *     sub_18035329C @ 0x18035329C (sub_18035329C.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall sub_180358340(HWND a1, unsigned int a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  LRESULT v10; // rbx
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13[3]; // [rsp+30h] [rbp-18h] BYREF

  sub_18000BBA0(v13, a6);
  v10 = sub_18035329C(v13[0], a1, a2, a3, a4, v12);
  sub_1800056F0(v13);
  return v10;
}
