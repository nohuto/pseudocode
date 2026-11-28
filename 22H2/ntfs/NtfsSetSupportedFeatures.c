/*
 * XREFs of NtfsSetSupportedFeatures @ 0x1C002E3D0
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002E160 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0049290 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C014A9D8 (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C0218CC0 (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetSupportedFeatures(__int64 a1)
{
  int v1; // eax

  _InterlockedExchange64((volatile __int64 *)(a1 + 7816), MEMORY[0xFFFFF78000000320]);
  LOBYTE(v1) = *(_DWORD *)(a1 + 7808) & 3;
  if ( (_BYTE)v1 != 1 )
  {
    if ( (*(_DWORD *)(a1 + 7808) & 2) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a1 + 7808), 0xFFFFFFFD);
    v1 = *(_DWORD *)(a1 + 7808);
    if ( (v1 & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 7808), 1u);
  }
  return v1;
}
