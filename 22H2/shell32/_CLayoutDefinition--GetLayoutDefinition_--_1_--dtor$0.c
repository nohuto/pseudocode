/*
 * XREFs of _CLayoutDefinition::GetLayoutDefinition_::_1_::dtor$0 @ 0x18031961B
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CLayoutDefinition::GetLayoutDefinition_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 40), (const struct std::nothrow_t *)0x20);
}
