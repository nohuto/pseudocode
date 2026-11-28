/*
 * XREFs of ??_GCAutoplayDeviceData@@EEAAPEAXI@Z @ 0x1802BDC80
 * Callers:
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1802C0EC0 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutoplayDeviceData@@EEAA@XZ @ 0x18045CDB0 (--1CAutoplayDeviceData@@EEAA@XZ.c)
 */

CAutoplayDeviceData *__fastcall CAutoplayDeviceData::`scalar deleting destructor'(CAutoplayDeviceData *this, char a2)
{
  CAutoplayDeviceData::~CAutoplayDeviceData(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x230);
  return this;
}
