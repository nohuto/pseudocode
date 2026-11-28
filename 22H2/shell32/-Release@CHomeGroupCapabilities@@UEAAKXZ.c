/*
 * XREFs of ?Release@CHomeGroupCapabilities@@UEAAKXZ @ 0x180363FA0
 * Callers:
 *     ?Release@CHomeGroupCapabilities@@W7EAAKXZ @ 0x180156D40 (-Release@CHomeGroupCapabilities@@W7EAAKXZ.c)
 *     ?Release@CHomeGroupCapabilities@@WBA@EAAKXZ @ 0x180156D50 (-Release@CHomeGroupCapabilities@@WBA@EAAKXZ.c)
 *     CHomeGroupCapabilities_CreateInstance @ 0x1803673C0 (CHomeGroupCapabilities_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CHomeGroupCapabilities::Release(CHomeGroupCapabilities *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CHomeGroupCapabilities::`vftable'{for `ICapabilities'};
    *((_QWORD *)this + 1) = &CHomeGroupCapabilities::`vftable'{for `IPersistStream'};
    *((_QWORD *)this + 2) = &CHomeGroupCapabilities::`vftable'{for `IInitializeCapabilities'};
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v1;
}
