/*
 * XREFs of sub_1801EFC10 @ 0x1801EFC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FA440 @ 0x1801FA440 (sub_1801FA440.c)
 *     sub_1801FA508 @ 0x1801FA508 (sub_1801FA508.c)
 */

__int64 __fastcall sub_1801EFC10(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rbx
  __int64 result; // rax
  unsigned int v8; // eax

  v4 = *(_QWORD *)(a1 + 16);
  result = 2147549183LL;
  if ( v4 )
  {
    sub_1801FA508(*(_QWORD *)(a1 + 16), (unsigned int)(a4 - a3));
    v8 = 0;
    if ( a4 > 0 )
      v8 = 1000 * a3 / a4;
    sub_1801FA440(v4, v8);
    return 0LL;
  }
  return result;
}
