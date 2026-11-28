/*
 * XREFs of ??_GCINIPropStg@@MEAAPEAXI@Z @ 0x1803DA330
 * Callers:
 *     ?Release@CINIPropStg@@UEAAKXZ @ 0x1803DB0B0 (-Release@CINIPropStg@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CINIPropStg@@MEAA@XZ @ 0x1803DA294 (--1CINIPropStg@@MEAA@XZ.c)
 */

CINIPropStg *__fastcall CINIPropStg::`scalar deleting destructor'(CINIPropStg *this, char a2)
{
  CINIPropStg::~CINIPropStg(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xA0);
  return this;
}
