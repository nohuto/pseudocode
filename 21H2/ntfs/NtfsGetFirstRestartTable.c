/*
 * XREFs of NtfsGetFirstRestartTable @ 0x1C0144C60
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C001CEC8 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCalculateNamedBytes @ 0x1C001D708 (NtfsCalculateNamedBytes.c)
 *     NtfsCheckpointVolume @ 0x1C00F7100 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C0196894 (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01AE9F8 (NtfsCloseAttributesFromRestart.c)
 *     AnalysisPass @ 0x1C02411A4 (AnalysisPass.c)
 *     FindDirtyPage @ 0x1C0241B4C (FindDirtyPage.c)
 *     OpenAttributesForRestart @ 0x1C0241BC4 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C024224C (PageUpdateAnalysis.c)
 *     UndoPass @ 0x1C02431D8 (UndoPass.c)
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
