/*
 * XREFs of _GetUnaliasedItem_::_1_::dtor$0 @ 0x1801607A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall GetUnaliasedItem_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 120), (const struct std::nothrow_t *)&std::nothrow);
}
