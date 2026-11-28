/*
 * XREFs of HIDSM_SetTargetDxState @ 0x1C0020B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_SetTargetDxState(__int64 a1)
{
  _DWORD *v1; // rdx
  int v2; // ecx

  v1 = *(_DWORD **)(a1 + 960);
  v2 = v1[86];
  if ( v2 <= 1 || (v1[442] & 2) == 0 )
    v2 = 4;
  v1[462] = v2;
  return 2013LL;
}
