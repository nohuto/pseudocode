/*
 * XREFs of sub_1803543E4 @ 0x1803543E4
 * Callers:
 *     sub_1803511F0 @ 0x1803511F0 (sub_1803511F0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180232604 @ 0x180232604 (sub_180232604.c)
 *     sub_180353BBC @ 0x180353BBC (sub_180353BBC.c)
 */

__int64 __fastcall sub_1803543E4(__int64 a1, _WORD *a2, __int64 a3)
{
  int *v3; // rax
  unsigned int v6; // esi
  int v7; // ebx
  int i; // ebp
  __int64 v9; // rax
  signed int v10; // ebx
  void *v11; // rcx
  _WORD *v12; // rax
  _WORD *v14; // [rsp+48h] [rbp+10h] BYREF

  v14 = a2;
  v3 = *(int **)(a1 + 16);
  v6 = 1;
  if ( v3 )
    v7 = *v3;
  else
    v7 = 0;
  for ( i = 0; i < v7; ++i )
  {
    v9 = sub_180040E20(*(_QWORD *)(a1 + 16), i);
    v6 += lstrlenW(*(LPCWSTR *)(v9 + 8));
  }
  v10 = -2147221399;
  if ( (*(_BYTE *)a3 & 1) != 0 )
  {
    v11 = *(void **)(a3 + 8);
    if ( v11 )
    {
      v12 = GlobalReAlloc(v11, 2 * v6, 0x42u);
      v10 = v12 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      v10 = sub_180232604(0LL, 64, 2 * v6, &v14);
      v12 = v14;
    }
    if ( v10 >= 0 )
    {
      *(_QWORD *)(a3 + 8) = v12;
      sub_180353BBC(a1, v12, v6);
    }
  }
  return (unsigned int)v10;
}
