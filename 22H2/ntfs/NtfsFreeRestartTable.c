/*
 * XREFs of NtfsFreeRestartTable @ 0x1C015C46C
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00E7C80 (NtfsCheckpointVolume.c)
 *     NtfsInitializeRestartTable @ 0x1C015BC40 (NtfsInitializeRestartTable.c)
 *     NtfsDeleteVcb @ 0x1C0163CE0 (NtfsDeleteVcb.c)
 *     ReleaseRestartState @ 0x1C017E41C (ReleaseRestartState.c)
 *     InitializeRestartState @ 0x1C017E4A0 (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x1C01A5D68 (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C023DDD8 (PageUpdateAnalysis.c)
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
