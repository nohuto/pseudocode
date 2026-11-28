/*
 * XREFs of FsLibCleanupIoPerfTelemetrySettings @ 0x1C003214C
 * Callers:
 *     NtfsInitializeIoPerfTelemetry @ 0x1C0292308 (NtfsInitializeIoPerfTelemetry.c)
 *     DriverEntry @ 0x1C0292A80 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibCleanupIoPerfTelemetrySettings(__int64 a1)
{
  __int64 i; // rdi
  volatile __int64 v3; // rbp
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  if ( *(_BYTE *)(a1 + 25) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 8); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)a1;
      v4 = (void *)_InterlockedExchange64((volatile __int64 *)(*(_QWORD *)a1 + 40 * i), 0LL);
      if ( v4 )
        ExFreePoolWithTag(v4, 0);
      v5 = (void *)_InterlockedExchange64((volatile __int64 *)(v3 + 40 * i + 8), 0LL);
      if ( v5 )
        ExFreePoolWithTag(v5, 0);
    }
  }
  v6 = (void *)_InterlockedExchange64((volatile __int64 *)a1, 0LL);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
}
