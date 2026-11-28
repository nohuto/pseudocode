/*
 * XREFs of NtfsIsCompressionFormatSupported @ 0x1C0017B9C
 * Callers:
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsCompressionFormatSupported(__int64 a1)
{
  return (unsigned __int8)*(_WORD *)(a1 + 444) < 2u;
}
