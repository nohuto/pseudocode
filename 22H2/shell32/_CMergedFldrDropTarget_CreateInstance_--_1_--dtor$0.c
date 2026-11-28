/*
 * XREFs of _CMergedFldrDropTarget_CreateInstance_::_1_::dtor$0 @ 0x180380EAA
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CMergedFldrDropTarget_CreateInstance_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 64), (const struct std::nothrow_t *)0x58);
}
