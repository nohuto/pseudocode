/*
 * XREFs of RssMaximumInitialProcessors @ 0x1C01B0130
 * Callers:
 *     RssRunLoadDistribution @ 0x1C0256130 (RssRunLoadDistribution.c)
 *     RssResetInitialStateHelper @ 0x1C0257E18 (RssResetInitialStateHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssMaximumInitialProcessors(__int64 a1)
{
  int v2; // ecx

  if ( *(_DWORD *)(a1 + 152) != 5 )
    return *(unsigned __int8 *)(a1 + 161);
  v2 = *(_DWORD *)(a1 + 132) - 1;
  if ( !v2 )
    return 1LL;
  if ( v2 == 1 )
    return 2LL;
  return 0LL;
}
