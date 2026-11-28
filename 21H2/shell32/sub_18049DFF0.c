/*
 * XREFs of sub_18049DFF0 @ 0x18049DFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18049DFF0(__int64 a1, _DWORD *a2, __int64 a3)
{
  if ( *(_DWORD *)(a1 + 48) && a3 )
    *(_DWORD *)(a3 + 60) = 1;
  if ( a2 )
    *a2 = 524800;
  return 0LL;
}
