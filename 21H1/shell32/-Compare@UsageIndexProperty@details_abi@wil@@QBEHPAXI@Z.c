/*
 * XREFs of ?Compare@UsageIndexProperty@details_abi@wil@@QBEHPAXI@Z @ 0x69A245F7
 * Callers:
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AAEPAEAAUUsageIndexProperty@23@PAEPAXII@Z @ 0x6990F2E1 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AAEPAEAAUUsageIndexProperty@23@PAE.c)
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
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
