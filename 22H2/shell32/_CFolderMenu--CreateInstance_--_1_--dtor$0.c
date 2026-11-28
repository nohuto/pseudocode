/*
 * XREFs of _CFolderMenu::CreateInstance_::_1_::dtor$0 @ 0x1803E6F2E
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CFolderMenu::CreateInstance_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 120), (const struct std::nothrow_t *)0xA0);
}
