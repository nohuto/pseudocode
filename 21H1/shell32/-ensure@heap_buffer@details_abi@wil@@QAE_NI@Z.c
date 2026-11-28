/*
 * XREFs of ?ensure@heap_buffer@details_abi@wil@@QAE_NI@Z @ 0x6990F2B2
 * Callers:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z @ 0x6990EEA4 (-RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z.c)
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QAE_NIABUFEATURE_ERROR@@@Z @ 0x69A24B5B (-RecordFeatureError@FeatureStateData@details_abi@wil@@QAE_NIABUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?reserve@heap_buffer@details_abi@wil@@QAE_NI@Z @ 0x6990EE2B (-reserve@heap_buffer@details_abi@wil@@QAE_NI@Z.c)
 */

char __thiscall wil::details_abi::heap_buffer::ensure(wil::details_abi::heap_buffer *this, unsigned int a2)
{
  unsigned int v2; // edx
  unsigned int v4; // eax

  v2 = *((_DWORD *)this + 2) - *(_DWORD *)this;
  if ( a2 + *((_DWORD *)this + 1) - *(_DWORD *)this < v2 )
    return 1;
  v4 = 2 * v2;
  if ( a2 >= 2 * v2 )
    v4 = a2;
  return wil::details_abi::heap_buffer::reserve(this, v4);
}
