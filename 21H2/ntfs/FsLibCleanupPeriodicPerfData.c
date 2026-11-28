/*
 * XREFs of FsLibCleanupPeriodicPerfData @ 0x1C015D184
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C015CD40 (NtfsCheckpointAllVolumes.c)
 *     FsLibPrepareToSendPerfData @ 0x1C015D2F4 (FsLibPrepareToSendPerfData.c)
 * Callees:
 *     <none>
 */

void FsLibCleanupPeriodicPerfData()
{
  void *v0; // rcx
  void *v1; // rcx
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx

  v0 = (void *)_InterlockedExchange64(&qword_1C0096930, 0LL);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
  v1 = (void *)_InterlockedExchange64(&qword_1C0096938, 0LL);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
  v2 = (void *)_InterlockedExchange64(&qword_1C0096940, 0LL);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  qword_1C0096980 = 0LL;
  v3 = (void *)_InterlockedExchange64(&qword_1C0096948, 0LL);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  qword_1C0096988 = 0LL;
  v4 = (void *)_InterlockedExchange64(&qword_1C0096950, 0LL);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  qword_1C0096990 = 0LL;
  v5 = (void *)_InterlockedExchange64(&qword_1C0096958, 0LL);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  qword_1C0096998 = 0LL;
  v6 = (void *)_InterlockedExchange64(&qword_1C0096968, 0LL);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  qword_1C00969A8 = 0LL;
  v7 = (void *)_InterlockedExchange64(&qword_1C0096978, 0LL);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  qword_1C00969B8 = 0LL;
  byte_1C00969F8 = 0;
}
