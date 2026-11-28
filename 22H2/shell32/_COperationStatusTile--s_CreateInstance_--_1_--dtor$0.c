/*
 * XREFs of _COperationStatusTile::s_CreateInstance_::_1_::dtor$0 @ 0x18033A900
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall COperationStatusTile::s_CreateInstance_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 160), (const struct std::nothrow_t *)&std::nothrow);
}
