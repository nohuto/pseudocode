/*
 * XREFs of sub_180251D78 @ 0x180251D78
 * Callers:
 *     sub_1802530E4 @ 0x1802530E4 (sub_1802530E4.c)
 *     sub_18034DE60 @ 0x18034DE60 (sub_18034DE60.c)
 *     sub_18034E7A0 @ 0x18034E7A0 (sub_18034E7A0.c)
 * Callees:
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 */

__int64 __fastcall sub_180251D78(_QWORD *a1, _QWORD *a2, unsigned __int64 a3)
{
  int v3; // edi
  unsigned __int64 v4; // rbp
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r8
  _QWORD *v10; // rcx

  v3 = 0;
  v4 = a3;
  if ( a3 < a1[1] )
    v4 = a1[1];
  v8 = v4 + 1;
  if ( v8 <= a1[3] || (v3 = sub_1801E5574((__int64)a1, v8), v3 >= 0) )
  {
    v9 = a1[1];
    if ( a3 < v9 )
      memmove((void *)(*a1 + 8 * a3 + 8), (const void *)(*a1 + 8 * a3), 8 * (v9 - a3));
    a1[1] = v8;
    if ( v3 >= 0 )
    {
      v10 = (_QWORD *)(*a1 + 8 * a3);
      if ( v10 )
        *v10 = *a2;
    }
  }
  return (unsigned int)v3;
}
