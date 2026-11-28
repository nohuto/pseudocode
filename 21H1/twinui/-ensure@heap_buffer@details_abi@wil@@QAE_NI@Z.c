/*
 * XREFs of ?ensure@heap_buffer@details_abi@wil@@QAE_NI@Z @ 0x100D077B
 * Callers:
 *     ??R?$__func@V_lambda_4b29d149b8821cfbae4eba16ce6a2849_@@$$A6G_NPAXI0II@Z@__function@wistd@@UAE_N$$QAPAX$$QAI011@Z @ 0x100CFAB0 (--R-$__func@V_lambda_4b29d149b8821cfbae4eba16ce6a2849_@@$$A6G_NPAXI0II@Z@__function@wistd@@UAE_N.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QAE_NW4wil_details_ServiceReportingKind@@II@Z @ 0x100CFE60 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QAE_NW4wil_.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QAE_NPBXI@Z @ 0x10117A13 (-push_back@heap_buffer@details_abi@wil@@QAE_NPBXI@Z.c)
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QAE_NIABUFEATURE_ERROR@@@Z @ 0x101A6AE0 (-RecordFeatureError@FeatureStateData@details_abi@wil@@QAE_NIABUFEATURE_ERROR@@@Z.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z @ 0x101A6D0B (-RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z.c)
 * Callees:
 *     ?reserve@heap_buffer@details_abi@wil@@QAE_NI@Z @ 0x100D07AA (-reserve@heap_buffer@details_abi@wil@@QAE_NI@Z.c)
 */

bool __thiscall wil::details_abi::heap_buffer::ensure(wil::details_abi::heap_buffer *this, unsigned int a2)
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
