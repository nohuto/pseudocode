/*
 * XREFs of sub_1804E693C @ 0x1804E693C
 * Callers:
 *     sub_1804E6960 @ 0x1804E6960 (sub_1804E6960.c)
 *     sub_1804E6EEC @ 0x1804E6EEC (sub_1804E6EEC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804E693C(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  __int64 result; // rax

  v1 = a1[1];
  result = 0LL;
  if ( v1 < a1[2] && v1 < *(_QWORD *)(*a1 + 8LL) )
    return *(_QWORD *)(*(_QWORD *)*a1 + 8 * v1);
  return result;
}
