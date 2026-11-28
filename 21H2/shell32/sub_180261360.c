/*
 * XREFs of sub_180261360 @ 0x180261360
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

__int64 __fastcall sub_180261360(__int64 a1, __int64 a2)
{
  int *v2; // rax
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rax

  v2 = *(int **)(a1 + 88);
  if ( !v2 )
    return 0LL;
  v5 = 0;
  if ( *v2 <= 0 )
    return 0LL;
  while ( 1 )
  {
    v6 = sub_180040E20((__int64)v2, v5);
    if ( *(_DWORD *)(v6 + 16) == *(_DWORD *)(a2 + 16) )
    {
      v7 = *(_QWORD *)v6 - *(_QWORD *)a2;
      if ( *(_QWORD *)v6 == *(_QWORD *)a2 )
        v7 = *(_QWORD *)(v6 + 8) - *(_QWORD *)(a2 + 8);
      if ( !v7 )
        break;
    }
    v2 = *(int **)(a1 + 88);
    if ( ++v5 >= *v2 )
      return 0LL;
  }
  return 1LL;
}
