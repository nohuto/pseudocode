/*
 * XREFs of sub_18058BC84 @ 0x18058BC84
 * Callers:
 *     sub_18058A8F0 @ 0x18058A8F0 (sub_18058A8F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18058BC84(__int64 a1)
{
  int **v1; // rax
  int v2; // eax
  __int64 result; // rax
  _DWORD *v4; // rdx

  v1 = *(int ***)(a1 + 8);
  if ( *v1 )
    v2 = **v1;
  else
    v2 = 0;
  result = (unsigned int)(v2 - *(_DWORD *)(a1 + 24));
  v4 = *(_DWORD **)(a1 + 16);
  if ( v4 )
    return (unsigned int)(*v4 + result);
  return result;
}
