/*
 * XREFs of ?GetSize@UsageIndexProperty@details_abi@wil@@QBEIXZ @ 0x6990F191
 * Callers:
 *     ??0RawUsageIndex@details_abi@wil@@QAE@GGW4CountSize@12@G0@Z @ 0x6990E834 (--0RawUsageIndex@details_abi@wil@@QAE@GGW4CountSize@12@G0@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z @ 0x6990EF81 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details_abi::UsageIndexProperty::GetSize(wil::details_abi::UsageIndexProperty *this)
{
  int result; // eax
  char v2; // cl

  result = *(unsigned __int16 *)this;
  if ( !(_WORD)result )
    result = *((unsigned __int16 *)this + 4) + 2;
  v2 = *((_BYTE *)this + 2);
  if ( v2 == 1 )
  {
    result += 2;
  }
  else if ( v2 == 2 )
  {
    result += 4;
  }
  return result;
}
