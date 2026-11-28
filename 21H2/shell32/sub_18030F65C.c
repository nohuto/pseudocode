/*
 * XREFs of sub_18030F65C @ 0x18030F65C
 * Callers:
 *     sub_18030D020 @ 0x18030D020 (sub_18030D020.c)
 * Callees:
 *     sub_18000B75C @ 0x18000B75C (sub_18000B75C.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18030F514 @ 0x18030F514 (sub_18030F514.c)
 *     sub_18030F73C @ 0x18030F73C (sub_18030F73C.c)
 */

__int64 __fastcall sub_18030F65C(__int64 a1, int a2, IShellFolder *a3, unsigned int a4, int a5)
{
  int v5; // ebx
  int v7; // esi
  int *v11; // rcx
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rbp

  v5 = 0;
  v7 = 0;
  do
  {
    v11 = *(int **)(a1 + 72);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    if ( v7 >= v12 )
      break;
    v13 = sub_180040E20((__int64)v11, v7);
    v14 = v13;
    if ( (*(_BYTE *)(a1 + 84) & 1) != 0 )
      v5 = -2147467259;
    else
      v5 = sub_18030F73C(a1, a2, a5, v13, (__int64)a3, a4);
    if ( v5 < 0 && (*(_BYTE *)(a1 + 84) & 8) == 0 )
      v5 = sub_18030F514(a1, v14, a3, a4);
    if ( !(unsigned int)sub_18000B75C(a1) )
      v5 = -2147467260;
    ++v7;
  }
  while ( v5 >= 0 );
  return (unsigned int)v5;
}
