/*
 * XREFs of sub_18020FC10 @ 0x18020FC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 */

__int64 __fastcall sub_18020FC10(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  int v5; // ebx
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v9; // r9
  char *v10; // rcx

  v5 = 0;
  v6 = *(_QWORD *)(a1 + 24);
  result = 1LL;
  if ( v6 )
  {
    v9 = *(unsigned int *)(a1 + 36);
    if ( (unsigned int)v9 < *(_DWORD *)(a1 + 32) )
    {
      v10 = *(char **)(v6 + 8 * v9);
      *(_DWORD *)(a1 + 36) = v9 + 1;
      result = sub_1800358A8(v10, a3);
    }
  }
  if ( a4 )
  {
    LOBYTE(v5) = (_DWORD)result == 0;
    *a4 = v5;
  }
  return result;
}
