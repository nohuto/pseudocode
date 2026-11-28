/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QAE_NW4wil_details_ServiceReportingKind@@II@Z @ 0x6990ECD0
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x6990E9D0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 * Callees:
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z @ 0x6990EEA4 (-RecordUsage@RawUsageIndex@details_abi@wil@@QAE_NPAXI0II@Z.c)
 */

bool __thiscall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        char Buf1,
        char a3,
        unsigned int a4)
{
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &Buf1, 4u, &a3, 4u, a4);
}
