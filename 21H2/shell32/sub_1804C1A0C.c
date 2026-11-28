/*
 * XREFs of sub_1804C1A0C @ 0x1804C1A0C
 * Callers:
 *     sub_1804BF570 @ 0x1804BF570 (sub_1804BF570.c)
 *     sub_1804BF8A0 @ 0x1804BF8A0 (sub_1804BF8A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804C1A0C(__int64 a1, __int64 *a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // rdx

  ++*(_DWORD *)(a1 + 88);
  result = *(_QWORD *)(a1 + 56);
  v5 = *(unsigned int *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( !a2 )
    return sub_1804C1C88(result, v5);
  *a2 = result;
  *a3 = v5;
  return result;
}
