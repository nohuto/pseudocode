/*
 * XREFs of NtfsFreeRestartTable @ 0x1C015E0E0
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00F7100 (NtfsCheckpointVolume.c)
 *     NtfsInitializeRestartTable @ 0x1C015D834 (NtfsInitializeRestartTable.c)
 *     NtfsDeleteVcb @ 0x1C0175D00 (NtfsDeleteVcb.c)
 *     ReleaseRestartState @ 0x1C0196810 (ReleaseRestartState.c)
 *     InitializeRestartState @ 0x1C0196894 (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x1C01B0210 (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C024224C (PageUpdateAnalysis.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeRestartTable(PERESOURCE Resource)
{
  _LIST_ENTRY *Flink; // rcx

  Flink = Resource[2].SystemResourcesList.Flink;
  if ( Flink )
  {
    ExFreePoolWithTag(Flink, 0);
    Resource[2].SystemResourcesList.Flink = 0LL;
  }
  if ( LOBYTE(Resource[2].SystemResourcesList.Blink) )
  {
    ExDeleteResourceLite(Resource);
    ExDeleteResourceLite(Resource + 1);
    LOBYTE(Resource[2].SystemResourcesList.Blink) = 0;
  }
}
