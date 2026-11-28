/*
 * XREFs of ??_ECFSDropTarget@@EEAAPEAXI@Z @ 0x1804551D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x180050868 (--1CFSDropTarget@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CFSDropTarget *__fastcall CFSDropTarget::`vector deleting destructor'(CFSDropTarget *this, char a2)
{
  CFSDropTarget::~CFSDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xB8);
  return this;
}
