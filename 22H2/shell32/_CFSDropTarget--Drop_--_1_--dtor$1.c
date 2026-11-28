/*
 * XREFs of _CFSDropTarget::Drop_::_1_::dtor$1 @ 0x180455B01
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CFSDropTarget::Drop_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 80), (const struct std::nothrow_t *)0x80);
}
