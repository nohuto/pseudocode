/*
 * XREFs of NtfsCoalescingCallback @ 0x1C005D7D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsVolumeCheckpointDpc @ 0x1C0028F40 (NtfsVolumeCheckpointDpc.c)
 */

void __fastcall NtfsCoalescingCallback(int a1)
{
  int v1; // ecx
  int v2; // ecx

  v1 = a1 - 1;
  if ( !v1 )
  {
    byte_1C0094CD4 = 1;
    if ( !KeCancelTimer(&Timer) )
      return;
    goto LABEL_8;
  }
  v2 = v1 - 1;
  if ( v2 )
  {
    if ( v2 != 1 )
      return;
LABEL_8:
    NtfsVolumeCheckpointDpc(0LL, 0LL, 0LL, 0LL);
    return;
  }
  byte_1C0094CD4 = 0;
  if ( _InterlockedExchange(&dword_1C0094CD0, 0) == 1 )
  {
    qword_1C0095110 = MEMORY[0xFFFFF78000000320] + 50000000LL / (unsigned int)dword_1C0094A50;
    qword_1C0094C98 = (__int64)&xmmword_1C0094CA0;
    xmmword_1C0094CA0 = xmmword_1C0071B08;
    KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &Dpc);
  }
}
