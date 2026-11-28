/*
 * XREFs of sub_1800A9630 @ 0x1800A9630
 * Callers:
 *     sub_180057144 @ 0x180057144 (sub_180057144.c)
 *     sub_1800A8B90 @ 0x1800A8B90 (sub_1800A8B90.c)
 *     sub_1800A9458 @ 0x1800A9458 (sub_1800A9458.c)
 *     sub_1800D115C @ 0x1800D115C (sub_1800D115C.c)
 *     sub_1800D1750 @ 0x1800D1750 (sub_1800D1750.c)
 *     sub_180108510 @ 0x180108510 (sub_180108510.c)
 *     sub_1802698A0 @ 0x1802698A0 (sub_1802698A0.c)
 *     DialogFunc @ 0x1802E00C0 (DialogFunc.c)
 *     sub_1802E60D8 @ 0x1802E60D8 (sub_1802E60D8.c)
 *     sub_1802F4E94 @ 0x1802F4E94 (sub_1802F4E94.c)
 *     sub_1802FB4E0 @ 0x1802FB4E0 (sub_1802FB4E0.c)
 *     sub_180306190 @ 0x180306190 (sub_180306190.c)
 *     sub_18038D148 @ 0x18038D148 (sub_18038D148.c)
 *     sub_18039AA38 @ 0x18039AA38 (sub_18039AA38.c)
 *     sub_1804D35A8 @ 0x1804D35A8 (sub_1804D35A8.c)
 *     sub_1804F98F0 @ 0x1804F98F0 (sub_1804F98F0.c)
 *     sub_18058F544 @ 0x18058F544 (sub_18058F544.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800A9630(_WORD *a1, __int64 a2, _QWORD *a3)
{
  int v3; // edx
  __int64 v4; // rax

  if ( !a1 )
  {
    v3 = -2147024809;
LABEL_13:
    if ( a3 )
      *a3 = 0LL;
    return (unsigned int)v3;
  }
  v3 = 0;
  v4 = 0x7FFFFFFFLL;
  while ( *a1 )
  {
    ++a1;
    if ( !--v4 )
    {
      v3 = -2147024809;
      break;
    }
  }
  if ( a3 )
  {
    if ( v3 < 0 )
      *a3 = 0LL;
    else
      *a3 = 0x7FFFFFFF - v4;
  }
  if ( v3 < 0 )
    goto LABEL_13;
  return (unsigned int)v3;
}
