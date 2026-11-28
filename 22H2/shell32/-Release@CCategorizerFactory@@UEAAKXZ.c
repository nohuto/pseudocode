/*
 * XREFs of ?Release@CCategorizerFactory@@UEAAKXZ @ 0x180263690
 * Callers:
 *     CCategorizerFactory_CreateInstance @ 0x1802650C0 (CCategorizerFactory_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCategorizerFactory::Release(CCategorizerFactory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CCategorizerFactory::`vftable';
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
