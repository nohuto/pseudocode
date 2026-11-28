/*
 * XREFs of _CAppletAndTaskEnum::Init_::_1_::dtor$1 @ 0x1803AA288
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CAppletAndTaskEnum::Init_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 48), (const struct std::nothrow_t *)0xB0);
}
