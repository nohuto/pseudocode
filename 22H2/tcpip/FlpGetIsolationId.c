/*
 * XREFs of FlpGetIsolationId @ 0x1C01BFBBC
 * Callers:
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01BFDD0 (FlpSplitNetBufferListChainByIsolationId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpGetIsolationId(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 1364);
  if ( v2 > 0 )
  {
    if ( v2 <= 2 )
      return *(_DWORD *)(a2 + 304) & 0xFFFFFF;
    if ( v2 == 3 )
      return (*(_DWORD *)(a2 + 176) >> 4) & 0xFFF;
  }
  return 0LL;
}
