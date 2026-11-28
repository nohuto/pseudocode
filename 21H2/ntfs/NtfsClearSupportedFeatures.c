/*
 * XREFs of NtfsClearSupportedFeatures @ 0x1C0021B2C
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002F600 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C004A940 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C0147404 (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C021C9D8 (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsClearSupportedFeatures(__int64 a1)
{
  __int64 result; // rax

  _InterlockedExchange64((volatile __int64 *)(a1 + 7816), MEMORY[0xFFFFF78000000320]);
  result = *(unsigned int *)(a1 + 7808);
  if ( (result & 3) != 0 )
  {
    result = *(unsigned int *)(a1 + 7808);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 7808), 0xFFFFFFFC);
  }
  return result;
}
