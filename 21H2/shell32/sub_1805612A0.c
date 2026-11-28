/*
 * XREFs of sub_1805612A0 @ 0x1805612A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805612A0(__int64 a1, int a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 8);
  if ( v2 == -1 )
  {
    *(_DWORD *)(a1 + 8) = a2;
  }
  else if ( a2 <= v2 )
  {
    *(_DWORD *)(a1 + 8) = v2 + 1;
  }
  return 1LL;
}
