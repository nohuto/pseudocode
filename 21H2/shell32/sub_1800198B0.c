/*
 * XREFs of sub_1800198B0 @ 0x1800198B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800198F8 @ 0x1800198F8 (sub_1800198F8.c)
 */

__int64 __fastcall sub_1800198B0(__int64 a1, _DWORD *a2)
{
  int v2; // ebx
  __int64 result; // rax
  int *v6; // rcx

  v2 = 0;
  *a2 = 0;
  result = sub_1800198F8();
  if ( (int)result >= 0 )
  {
    v6 = *(int **)(a1 + 56);
    if ( v6 )
      v2 = *v6;
    *a2 = v2;
  }
  return result;
}
