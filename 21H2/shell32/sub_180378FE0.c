/*
 * XREFs of sub_180378FE0 @ 0x180378FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180378FE0(__int64 a1, _DWORD *a2)
{
  int v2; // r8d
  __int64 v3; // rax
  _DWORD *i; // rcx

  *a2 = 0;
  v2 = *(_DWORD *)(a1 + 12);
  v3 = 0LL;
  for ( i = dword_180630DF0; *i != v2; i += 3 )
  {
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= 0x15 )
      return 0LL;
  }
  if ( dword_180630DF0[3 * v3 + 2] )
    *a2 = 1;
  return 0LL;
}
