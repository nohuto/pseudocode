/*
 * XREFs of IppDereferenceLocalUnicastAddress @ 0x1C01523D8
 * Callers:
 *     IppDadFailed @ 0x1C0164854 (IppDadFailed.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IppDereferenceLocalUnicastAddress(__int64 a1)
{
  return IppDereferenceLocalAddress(a1);
}
