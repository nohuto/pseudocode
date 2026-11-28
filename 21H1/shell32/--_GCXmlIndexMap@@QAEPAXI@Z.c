/*
 * XREFs of ??_GCXmlIndexMap@@QAEPAXI@Z @ 0x69C4C2E4
 * Callers:
 *     ??1CXPContext@@QAE@XZ @ 0x69C4BEA4 (--1CXPContext@@QAE@XZ.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z @ 0x6995BC5E (-_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CXmlIndexMap *__thiscall CXmlIndexMap::`scalar deleting destructor'(CXmlIndexMap *this, unsigned int a2)
{
  if ( *((_DWORD *)this + 3) )
    CByteHashTable::_RemoveCallback(this, (int)this, 0, 0);
  operator delete(this);
  return this;
}
