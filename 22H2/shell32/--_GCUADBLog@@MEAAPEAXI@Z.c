/*
 * XREFs of ??_GCUADBLog@@MEAAPEAXI@Z @ 0x18050EBB0
 * Callers:
 *     ??1CGCTask@@MEAA@XZ @ 0x18006D1D8 (--1CGCTask@@MEAA@XZ.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x18050F45C (-Release@CUADBLog@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUADBLog@@MEAA@XZ @ 0x18050EA7C (--1CUADBLog@@MEAA@XZ.c)
 */

CUADBLog *__fastcall CUADBLog::`scalar deleting destructor'(CUADBLog *this, char a2)
{
  CUADBLog::~CUADBLog(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xB20);
  return this;
}
