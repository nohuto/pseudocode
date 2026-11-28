/*
 * XREFs of sub_18051F110 @ 0x18051F110
 * Callers:
 *     <none>
 * Callees:
 *     sub_18051F218 @ 0x18051F218 (sub_18051F218.c)
 */

__int64 __fastcall sub_18051F110(IShellFolder *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5, int a6, _QWORD *a7)
{
  unsigned int v7; // r10d
  __int64 v8; // rax

  v7 = -2147467263;
  *a7 = 0LL;
  v8 = *a5 - 136420LL;
  if ( *a5 == 136420LL )
    v8 = a5[1] - 0x46000000000000C0LL;
  if ( !v8 )
    return (unsigned int)sub_18051F218(a1, (__int64)a5, (__int64)a7);
  return v7;
}
