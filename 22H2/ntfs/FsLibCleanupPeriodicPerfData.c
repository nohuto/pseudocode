/*
 * XREFs of FsLibCleanupPeriodicPerfData @ 0x1C010ACC4
 * Callers:
 *     FsLibPrepareToSendPerfData @ 0x1C010A618 (FsLibPrepareToSendPerfData.c)
 *     NtfsCheckpointAllVolumes @ 0x1C010A880 (NtfsCheckpointAllVolumes.c)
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

  v0 = (void *)_InterlockedExchange64(&qword_1C0095330, 0LL);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
  v1 = (void *)_InterlockedExchange64(&qword_1C0095338, 0LL);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
  v2 = (void *)_InterlockedExchange64(&qword_1C0095340, 0LL);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  qword_1C0095380 = 0LL;
  v3 = (void *)_InterlockedExchange64(&qword_1C0095348, 0LL);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  qword_1C0095388 = 0LL;
  v4 = (void *)_InterlockedExchange64(&qword_1C0095350, 0LL);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  qword_1C0095390 = 0LL;
  v5 = (void *)_InterlockedExchange64(&qword_1C0095358, 0LL);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  qword_1C0095398 = 0LL;
  v6 = (void *)_InterlockedExchange64(&qword_1C0095368, 0LL);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  qword_1C00953A8 = 0LL;
  v7 = (void *)_InterlockedExchange64(&qword_1C0095378, 0LL);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  qword_1C00953B8 = 0LL;
  byte_1C00953F8 = 0;
}
