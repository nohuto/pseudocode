/*
 * XREFs of sub_1804C6D84 @ 0x1804C6D84
 * Callers:
 *     sub_1804C58D4 @ 0x1804C58D4 (sub_1804C58D4.c)
 *     sub_1804C6538 @ 0x1804C6538 (sub_1804C6538.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804C6D84(__int64 a1)
{
  unsigned int *v1; // rdx
  __int64 result; // rax
  unsigned int *v3; // rcx

  v1 = *(unsigned int **)(a1 + 24);
  result = 0LL;
  if ( v1 )
    return *v1;
  v3 = *(unsigned int **)(a1 + 32);
  if ( v3 )
    return *v3;
  return result;
}
