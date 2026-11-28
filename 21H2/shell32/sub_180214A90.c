/*
 * XREFs of sub_180214A90 @ 0x180214A90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005FAE8 @ 0x18005FAE8 (sub_18005FAE8.c)
 */

__int64 __fastcall sub_180214A90(__int64 a1, int a2, int a3)
{
  bool v3; // zf

  if ( a2 != *(_DWORD *)(a1 + 840) )
  {
    v3 = *(_DWORD *)(a1 + 616) == 0;
    *(_DWORD *)(a1 + 840) = a2;
    if ( v3 )
      sub_18005FAE8((IUnknown *)(a1 - 288), 0LL, a3);
  }
  return 0LL;
}
