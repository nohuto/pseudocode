/*
 * XREFs of _CTRefBase_CParseAndCreateItem_IParseAndCreateItem_CTRefBase_DllModuleLifetimePolicy_::CreateInstance_::_1_::dtor$0 @ 0x180161C77
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CTRefBase_CParseAndCreateItem_IParseAndCreateItem_CTRefBase_DllModuleLifetimePolicy_::CreateInstance_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 48), (const struct std::nothrow_t *)&std::nothrow);
}
