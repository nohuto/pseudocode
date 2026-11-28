/*
 * XREFs of sub_18055AA10 @ 0x18055AA10
 * Callers:
 *     sub_1801606C0 @ 0x1801606C0 (sub_1801606C0.c)
 *     sub_1801606D0 @ 0x1801606D0 (sub_1801606D0.c)
 *     sub_1801606E0 @ 0x1801606E0 (sub_1801606E0.c)
 *     sub_18055AF00 @ 0x18055AF00 (sub_18055AF00.c)
 * Callees:
 *     sub_18055A210 @ 0x18055A210 (sub_18055A210.c)
 */

__int64 __fastcall sub_18055AA10(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)--*(_DWORD *)(a1 + 64);
  if ( (int)result <= 0 )
  {
    sub_18055A210((_QWORD *)a1, 1);
    return 0LL;
  }
  return result;
}
