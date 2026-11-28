/*
 * XREFs of sub_1801207AC @ 0x1801207AC
 * Callers:
 *     sub_1800CA5E0 @ 0x1800CA5E0 (sub_1800CA5E0.c)
 *     sub_1801DE2B8 @ 0x1801DE2B8 (sub_1801DE2B8.c)
 * Callees:
 *     sub_18012082C @ 0x18012082C (sub_18012082C.c)
 *     sub_1801209D8 @ 0x1801209D8 (sub_1801209D8.c)
 */

__int64 __fastcall sub_1801207AC(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5, _DWORD *a6)
{
  int v7; // edi
  int v8; // esi
  int v9; // ebp
  __int64 result; // rax

  v7 = a3;
  v8 = a2;
  v9 = a1;
  if ( a5 )
    *a5 = 0;
  *a6 = 1;
  result = sub_18012082C(a1, a2, a3, a5);
  if ( !(_DWORD)result )
    return sub_1801209D8(a4, v9, v8, v7, (__int64)a5);
  return result;
}
