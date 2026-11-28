/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QAE_NW4wil_details_ServiceReportingKind@@II@Z @ 0x101A6CEE
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x100CFBC0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 * Callees:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z @ 0x101A6D0B (-RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z.c)
 */

bool __thiscall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        char a2,
        char a3,
        unsigned int a4)
{
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &a2, 4u, &a3, 4u, a4);
}
