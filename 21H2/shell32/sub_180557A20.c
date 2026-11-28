/*
 * XREFs of sub_180557A20 @ 0x180557A20
 * Callers:
 *     sub_1801603F0 @ 0x1801603F0 (sub_1801603F0.c)
 *     sub_180160400 @ 0x180160400 (sub_180160400.c)
 *     sub_180160410 @ 0x180160410 (sub_180160410.c)
 *     sub_180160420 @ 0x180160420 (sub_180160420.c)
 *     sub_180160430 @ 0x180160430 (sub_180160430.c)
 *     sub_180160440 @ 0x180160440 (sub_180160440.c)
 *     sub_180160450 @ 0x180160450 (sub_180160450.c)
 *     sub_180557A50 @ 0x180557A50 (sub_180557A50.c)
 *     sub_180557DE0 @ 0x180557DE0 (sub_180557DE0.c)
 *     sub_180557F70 @ 0x180557F70 (sub_180557F70.c)
 * Callees:
 *     sub_180557670 @ 0x180557670 (sub_180557670.c)
 */

__int64 __fastcall sub_180557A20(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)--*(_DWORD *)(a1 + 112);
  if ( (int)result <= 0 )
  {
    sub_180557670((_QWORD *)a1, 1);
    return 0LL;
  }
  return result;
}
