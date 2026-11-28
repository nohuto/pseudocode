/*
 * XREFs of _COpenWithArray::FillArray_::_1_::dtor$1 @ 0x1803D10EC
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall COpenWithArray::FillArray_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 104), (const struct std::nothrow_t *)0x28);
}
