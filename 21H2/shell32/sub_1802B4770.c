/*
 * XREFs of sub_1802B4770 @ 0x1802B4770
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005EAE0 @ 0x18005EAE0 (sub_18005EAE0.c)
 */

__int64 __fastcall sub_1802B4770(__int64 a1, int a2, _QWORD *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int *v5; // rcx

  v3 = 0;
  v4 = -2147467259;
  *a3 = 0LL;
  v5 = *(int **)(a1 + 24);
  if ( v5 )
    v3 = *v5;
  if ( a2 < v3 )
    return (unsigned int)sub_18005EAE0((__int64)v5, a2, a3) == 0 ? 0x80004005 : 0;
  return v4;
}
