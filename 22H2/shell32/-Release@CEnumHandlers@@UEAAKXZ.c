/*
 * XREFs of ?Release@CEnumHandlers@@UEAAKXZ @ 0x180013380
 * Callers:
 *     SHAssocEnumHandlers @ 0x180012110 (SHAssocEnumHandlers.c)
 * Callees:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x1800133B8 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CEnumHandlers::Release(CEnumHandlers *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 2) - 1);
  *((_DWORD *)this + 2) = result;
  if ( (int)result <= 0 )
  {
    CEnumHandlers::~CEnumHandlers(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x378);
    return 0LL;
  }
  return result;
}
