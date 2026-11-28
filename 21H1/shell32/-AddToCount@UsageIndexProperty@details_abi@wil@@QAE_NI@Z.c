/*
 * XREFs of ?AddToCount@UsageIndexProperty@details_abi@wil@@QAE_NI@Z @ 0x6990E7D3
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z @ 0x6990EF81 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z.c)
 * Callees:
 *     ?UpdateCount@UsageIndexProperty@details_abi@wil@@QAEXI@Z @ 0x6990ECED (-UpdateCount@UsageIndexProperty@details_abi@wil@@QAEXI@Z.c)
 */

char __thiscall wil::details_abi::UsageIndexProperty::AddToCount(
        wil::details_abi::UsageIndexProperty *this,
        unsigned int a2)
{
  char v2; // bl

  if ( !*((_BYTE *)this + 2) )
    return 0;
  v2 = 1;
  wil::details_abi::UsageIndexProperty::UpdateCount(this, a2 + *((_DWORD *)this + 1));
  return v2;
}
