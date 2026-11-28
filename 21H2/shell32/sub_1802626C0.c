/*
 * XREFs of sub_1802626C0 @ 0x1802626C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

__int64 __fastcall sub_1802626C0(__int64 a1, __int64 a2, _OWORD *a3)
{
  int *v3; // rax
  unsigned int v7; // ebx
  int v8; // ebp
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rax

  v3 = *(int **)(a1 + 40);
  v7 = 1;
  if ( v3 )
  {
    if ( a2 )
    {
      v8 = *v3;
      v9 = 0;
      if ( *v3 > 0 )
      {
        while ( 1 )
        {
          v10 = sub_180040E20(*(_QWORD *)(a1 + 40), v9);
          if ( *(_DWORD *)(v10 + 32) == *(_DWORD *)(a2 + 16) )
          {
            v11 = *(_QWORD *)(v10 + 16) - *(_QWORD *)a2;
            if ( !v11 )
              v11 = *(_QWORD *)(v10 + 24) - *(_QWORD *)(a2 + 8);
            if ( !v11 )
              break;
          }
          if ( ++v9 >= v8 )
            return v7;
        }
        v7 = 0;
        *a3 = *(_OWORD *)v10;
      }
    }
  }
  return v7;
}
