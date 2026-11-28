/*
 * XREFs of ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x1802CDAE0
 * Callers:
 *     SHFind_InitMenuPopup @ 0x1802CE3C0 (SHFind_InitMenuPopup.c)
 * Callees:
 *     HDXA_Destroy @ 0x180006528 (HDXA_Destroy.c)
 *     DSA_Destroy @ 0x1800B1D70 (DSA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFindExtensionsMenu::Release(CFindExtensionsMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFindExtensionsMenu::`vftable';
    HDXA_Destroy(*((HDSA *)this + 2));
    DSA_Destroy(*((HDSA *)this + 4));
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
