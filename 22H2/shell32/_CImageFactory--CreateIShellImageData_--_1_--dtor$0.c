/*
 * XREFs of _CImageFactory::CreateIShellImageData_::_1_::dtor$0 @ 0x1802F00B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CImageFactory::CreateIShellImageData_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 56), (const struct std::nothrow_t *)0xC8);
}
