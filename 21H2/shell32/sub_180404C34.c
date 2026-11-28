/*
 * XREFs of sub_180404C34 @ 0x180404C34
 * Callers:
 *     sub_180401CD0 @ 0x180401CD0 (sub_180401CD0.c)
 *     sub_180406AA4 @ 0x180406AA4 (sub_180406AA4.c)
 * Callees:
 *     sub_180403F90 @ 0x180403F90 (sub_180403F90.c)
 */

_BOOL8 __fastcall sub_180404C34(_DWORD *a1, int a2, int a3, int a4)
{
  _BOOL8 result; // rax

  result = sub_180403F90((__int64)(a1 + 70));
  a1[82] = 0;
  a1[83] = 0;
  a1[79] = a3;
  a1[81] = a4;
  a1[80] = a2;
  return result;
}
