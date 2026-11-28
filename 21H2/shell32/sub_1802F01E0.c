/*
 * XREFs of sub_1802F01E0 @ 0x1802F01E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010F894 @ 0x18010F894 (sub_18010F894.c)
 */

__int64 __fastcall sub_1802F01E0(__int64 a1, unsigned int a2, __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 result; // rax

  v3 = (_QWORD *)(a1 + 24);
  result = sub_18010F894((_QWORD *)(a1 + 24), a3, a2);
  if ( (int)result >= 0 )
    return sub_18010F894(v3, (__int64)L" ", 1uLL);
  return result;
}
