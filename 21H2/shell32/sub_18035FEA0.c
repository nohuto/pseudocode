/*
 * XREFs of sub_18035FEA0 @ 0x18035FEA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 */

__int64 __fastcall sub_18035FEA0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  char *v3; // rcx

  *a2 = 0LL;
  result = 2147500037LL;
  v3 = *(char **)(a1 + 48);
  if ( v3 )
    return sub_1800358A8(v3, a2);
  return result;
}
