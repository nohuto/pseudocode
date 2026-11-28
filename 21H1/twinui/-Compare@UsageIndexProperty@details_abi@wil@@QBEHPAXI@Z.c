/*
 * XREFs of ?Compare@UsageIndexProperty@details_abi@wil@@QBEHPAXI@Z @ 0x101A5FED
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z @ 0x100CFF20 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z.c)
 * Callees:
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 */

int __thiscall wil::details_abi::UsageIndexProperty::Compare(const void **this, void *Buf1, unsigned int Size)
{
  int v3; // edx
  size_t _FFFFFFFC; // [esp-4h] [ebp-4h]

  v3 = *((unsigned __int16 *)this + 4);
  if ( Size != v3 )
    return Size - v3;
  LODWORD(_FFFFFFFC) = Size;
  return memcmp(Buf1, this[4], _FFFFFFFC);
}
