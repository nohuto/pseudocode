/*
 * XREFs of sub_180341998 @ 0x180341998
 * Callers:
 *     sub_180158FA0 @ 0x180158FA0 (sub_180158FA0.c)
 *     sub_180343E30 @ 0x180343E30 (sub_180343E30.c)
 * Callees:
 *     sub_180054370 @ 0x180054370 (sub_180054370.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18047BF64 @ 0x18047BF64 (sub_18047BF64.c)
 */

LPVOID __fastcall sub_180341998(LPVOID lpMem, __int64 a2)
{
  char v3; // bl

  *(_QWORD *)lpMem = off_1805DFA78;
  v3 = a2;
  *((_QWORD *)lpMem + 1) = off_1805DFA48;
  *((_QWORD *)lpMem + 10) = off_1805DFA20;
  sub_180054370(*((volatile signed __int32 **)lpMem + 12), a2);
  sub_18047BF64(lpMem);
  if ( (v3 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
