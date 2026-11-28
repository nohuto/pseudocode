/*
 * XREFs of sub_1801E0E6C @ 0x1801E0E6C
 * Callers:
 *     sub_1801E1C8C @ 0x1801E1C8C (sub_1801E1C8C.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1801E151C @ 0x1801E151C (sub_1801E151C.c)
 */

__int64 __fastcall sub_1801E0E6C(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-18h]

  sub_1801E151C();
  result = sub_180086AE0(v5, v4, 0LL, a2, v7, (char **)(a1 + 8));
  if ( (int)result >= 0 )
    *(_DWORD *)a1 = a2;
  return result;
}
