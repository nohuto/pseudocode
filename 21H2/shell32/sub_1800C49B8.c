/*
 * XREFs of sub_1800C49B8 @ 0x1800C49B8
 * Callers:
 *     sub_1800C318C @ 0x1800C318C (sub_1800C318C.c)
 *     sub_1800C4A84 @ 0x1800C4A84 (sub_1800C4A84.c)
 *     sub_18058F544 @ 0x18058F544 (sub_18058F544.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800C4E80 @ 0x1800C4E80 (sub_1800C4E80.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 */

__int64 __fastcall sub_1800C49B8(unsigned int **a1, char a2)
{
  int i; // edi
  unsigned int *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  void *v11; // rcx
  void *v12; // rcx

  for ( i = 0; ; ++i )
  {
    v5 = *a1;
    result = *a1 ? *v5 : 0LL;
    if ( i >= (int)result )
      break;
    v7 = sub_180040E20((__int64)v5, i);
    v8 = v7;
    if ( v7 )
    {
      v9 = *(_QWORD *)(v7 + 8);
      if ( v9 )
        sub_1800C4E80(v9);
      v10 = *(_QWORD *)(v8 + 16);
      if ( v10 )
        sub_1800C4E80(v10);
      if ( a2 )
      {
        v11 = *(void **)(v8 + 8);
        if ( v11 )
        {
          sub_1800C5110(v11);
          *(_QWORD *)(v8 + 8) = 0LL;
        }
        v12 = *(void **)(v8 + 16);
        if ( v12 )
        {
          sub_1800C5110(v12);
          *(_QWORD *)(v8 + 16) = 0LL;
        }
      }
      *(_DWORD *)(v8 + 24) = 0;
      *(_BYTE *)(v8 + 28) = 0;
    }
  }
  if ( a2 )
  {
    if ( v5 )
    {
      result = sub_1800C5110(v5);
      *a1 = 0LL;
    }
  }
  return result;
}
