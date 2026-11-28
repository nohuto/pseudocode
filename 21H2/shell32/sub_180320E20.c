/*
 * XREFs of sub_180320E20 @ 0x180320E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180322310 @ 0x180322310 (sub_180322310.c)
 */

__int64 __fastcall sub_180320E20(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 result; // rax
  int v6; // ecx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  result = sub_180322310(*(_QWORD *)(a1 - 8), &v7, 0LL);
  v6 = 0;
  if ( (int)result < 0 || v7 != 4 )
    v6 = 1;
  *a4 = v6;
  return result;
}
