/*
 * XREFs of sub_180311270 @ 0x180311270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180311270(__int64 a1, PWSTR *a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 288);
  if ( !v2 )
    return sub_180025BC0(a1, a2);
  if ( *(_DWORD *)(a1 + 284) )
  {
    *(_DWORD *)(a1 + 288) = 0;
    v2 = 0;
  }
  if ( v2 )
    return sub_180312E5C(a2);
  else
    return sub_180025BC0(a1, a2);
}
