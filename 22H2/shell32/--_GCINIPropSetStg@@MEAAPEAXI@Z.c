/*
 * XREFs of ??_GCINIPropSetStg@@MEAAPEAXI@Z @ 0x1803DA2F0
 * Callers:
 *     ?Release@CINIPropSetStg@@UEAAKXZ @ 0x1803DB080 (-Release@CINIPropSetStg@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CINIPropSetStg@@MEAA@XZ @ 0x1803DA220 (--1CINIPropSetStg@@MEAA@XZ.c)
 */

CINIPropSetStg *__fastcall CINIPropSetStg::`scalar deleting destructor'(CINIPropSetStg *this, char a2)
{
  CINIPropSetStg::~CINIPropSetStg(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
