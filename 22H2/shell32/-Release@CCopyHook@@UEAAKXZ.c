/*
 * XREFs of ?Release@CCopyHook@@UEAAKXZ @ 0x180254B70
 * Callers:
 *     ?Release@CCopyHook@@W7EAAKXZ @ 0x180153250 (-Release@CCopyHook@@W7EAAKXZ.c)
 *     CCopyHook_CreateInstance @ 0x180254BA0 (CCopyHook_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCopyHook::Release(CCopyHook *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x14);
  return v1;
}
