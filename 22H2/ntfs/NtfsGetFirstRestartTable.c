/*
 * XREFs of NtfsGetFirstRestartTable @ 0x1C014CDA0
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C002224C (NtfsFlushLsnStreamsReal.c)
 *     NtfsCalculateNamedBytes @ 0x1C0022A8C (NtfsCalculateNamedBytes.c)
 *     NtfsCheckpointVolume @ 0x1C00E7C80 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C017E4A0 (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A54C8 (NtfsCloseAttributesFromRestart.c)
 *     AnalysisPass @ 0x1C023CDE4 (AnalysisPass.c)
 *     FindDirtyPage @ 0x1C023D6D8 (FindDirtyPage.c)
 *     OpenAttributesForRestart @ 0x1C023D750 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C023DDD8 (PageUpdateAnalysis.c)
 *     UndoPass @ 0x1C023EA18 (UndoPass.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall NtfsGetFirstRestartTable(__int64 a1)
{
  unsigned __int16 *v1; // rax
  __int64 v2; // r8
  _DWORD *i; // rdx

  v1 = *(unsigned __int16 **)(a1 + 208);
  if ( v1[2] )
  {
    v2 = *v1;
    for ( i = v1 + 12; (int)i - (int)v1 < (unsigned int)v2 * v1[1] + 24; i = (_DWORD *)((char *)i + v2) )
    {
      if ( *i == -1 )
        return i;
    }
  }
  return 0LL;
}
