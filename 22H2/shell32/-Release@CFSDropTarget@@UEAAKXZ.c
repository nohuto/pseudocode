/*
 * XREFs of ?Release@CFSDropTarget@@UEAAKXZ @ 0x180050820
 * Callers:
 *     ?Release@CFSDropTarget@@WBA@EAAKXZ @ 0x18015B0E0 (-Release@CFSDropTarget@@WBA@EAAKXZ.c)
 *     ?Release@CFSDropTarget@@WBI@EAAKXZ @ 0x18015B0F0 (-Release@CFSDropTarget@@WBI@EAAKXZ.c)
 * Callees:
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x180050868 (--1CFSDropTarget@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFSDropTarget::Release(CFSDropTarget *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CFSDropTarget::~CFSDropTarget(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xB8);
  }
  return v2;
}
