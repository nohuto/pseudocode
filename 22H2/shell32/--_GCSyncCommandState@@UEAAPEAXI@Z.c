/*
 * XREFs of ??_GCSyncCommandState@@UEAAPEAXI@Z @ 0x18000AB20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandStateBase@@MEAA@XZ @ 0x18000AB5C (--1CCommandStateBase@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSyncCommandState *__fastcall CSyncCommandState::`scalar deleting destructor'(CSyncCommandState *this, char a2)
{
  CCommandStateBase::~CCommandStateBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
