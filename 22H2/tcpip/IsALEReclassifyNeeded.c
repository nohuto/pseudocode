/*
 * XREFs of IsALEReclassifyNeeded @ 0x1C011FBCC
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C000AE90 (WfpIsOffloadPossibleEx.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsALEReclassifyNeeded(__int64 a1, _DWORD *a2)
{
  int v4; // eax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  if ( !a1 )
    return 0;
  if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a1 + 72), &v6) )
    return 1;
  v4 = v6;
  if ( a2 )
    *a2 = v6;
  return v4 != *(_DWORD *)(a1 + 48);
}
