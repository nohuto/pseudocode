/*
 * XREFs of NtfsClearSfioReservation @ 0x1C00CB780
 * Callers:
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C000A73C (NtfsCallStorageDriver.c)
 */

__int64 __fastcall NtfsClearSfioReservation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PLARGE_INTEGER a5,
        __int64 a6)
{
  int v6; // r10d
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  struct _KEVENT Object; // [rsp+48h] [rbp-20h] BYREF

  v6 = 0;
  LODWORD(v15) = 0;
  memset(&Object, 0, sizeof(Object));
  if ( (*(_DWORD *)(a6 + 8) & 0x100000) != 0 )
  {
    KeInitializeEvent(&Object, SynchronizationEvent, 0);
    v11 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v11 - 72) = 14;
    *(_QWORD *)(v11 - 24) = a3;
    v12 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v12 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v12 - 8) = &Object;
    *(_BYTE *)(v12 - 69) = -32;
    v13 = *(_QWORD *)(a2 + 24);
    *(_DWORD *)(v11 - 64) = 0;
    *(_DWORD *)(v11 - 56) = 0;
    *(_QWORD *)(v11 - 40) = 0LL;
    *(_DWORD *)(v11 - 48) = 5685316;
    v6 = NtfsCallStorageDriver(a1, *(_QWORD *)(a4 + 224), a2, a4, a5, 0LL, &v15);
    if ( v6 >= 0 )
      v6 = v15;
    if ( v6 == 259 )
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      v6 = *(_DWORD *)(a2 + 48);
    }
    *(_QWORD *)(a2 + 24) = v13;
    if ( (*(_DWORD *)(a6 + 8) & 0x100000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a6 + 8), 0xFFEFFFFF);
  }
  return (unsigned int)v6;
}
