/*
 * XREFs of IppDereferenceLocalUnicastAddress @ 0x1C0150B68
 * Callers:
 *     IppDadFailed @ 0x1C0162FE4 (IppDadFailed.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IppDereferenceLocalUnicastAddress(__int64 a1)
{
  return IppDereferenceLocalAddress(a1);
}
