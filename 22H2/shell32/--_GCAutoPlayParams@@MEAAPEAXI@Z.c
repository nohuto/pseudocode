/*
 * XREFs of ??_GCAutoPlayParams@@MEAAPEAXI@Z @ 0x1802BDC40
 * Callers:
 *     ?Release@CAutoPlayParams@@UEAAKXZ @ 0x1802C0E90 (-Release@CAutoPlayParams@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutoPlayParams@@MEAA@XZ @ 0x1802BD9B0 (--1CAutoPlayParams@@MEAA@XZ.c)
 */

CAutoPlayParams *__fastcall CAutoPlayParams::`scalar deleting destructor'(CAutoPlayParams *this, char a2)
{
  CAutoPlayParams::~CAutoPlayParams(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
