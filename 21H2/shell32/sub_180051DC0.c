/*
 * XREFs of sub_180051DC0 @ 0x180051DC0
 * Callers:
 *     sub_180027020 @ 0x180027020 (sub_180027020.c)
 *     sub_180051CB0 @ 0x180051CB0 (sub_180051CB0.c)
 *     sub_1801294AC @ 0x1801294AC (sub_1801294AC.c)
 *     sub_1801DE3CC @ 0x1801DE3CC (sub_1801DE3CC.c)
 *     sub_18020DE08 @ 0x18020DE08 (sub_18020DE08.c)
 *     sub_180240924 @ 0x180240924 (sub_180240924.c)
 *     sub_18024A384 @ 0x18024A384 (sub_18024A384.c)
 *     sub_18040ADAC @ 0x18040ADAC (sub_18040ADAC.c)
 *     sub_180531874 @ 0x180531874 (sub_180531874.c)
 *     sub_1805485B0 @ 0x1805485B0 (sub_1805485B0.c)
 *     sub_180595600 @ 0x180595600 (sub_180595600.c)
 * Callees:
 *     sub_180051E08 @ 0x180051E08 (sub_180051E08.c)
 */

__int64 __fastcall sub_180051DC0(_WORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r10d

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)sub_180051E08(a1, a2, a3, a3, a4);
  }
  return (unsigned int)v4;
}
