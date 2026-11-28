/*
 * XREFs of sub_18048B750 @ 0x18048B750
 * Callers:
 *     sub_18048A0C0 @ 0x18048A0C0 (sub_18048A0C0.c)
 *     sub_18048B248 @ 0x18048B248 (sub_18048B248.c)
 *     sub_18048C4D0 @ 0x18048C4D0 (sub_18048C4D0.c)
 *     sub_18048E780 @ 0x18048E780 (sub_18048E780.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18048B750(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax

  *a3 = -1;
  a3[1] = 0;
  if ( a2 >= *(_DWORD *)(a1 + 32) )
    return 2147942487LL;
  result = 0LL;
  *(_QWORD *)a3 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL * a2);
  return result;
}
