/*
 * XREFs of ??_GCTransferConfirmation@@UEAAPEAXI@Z @ 0x18040A260
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTransferConfirmation@@UEAA@XZ @ 0x180409EDC (--1CTransferConfirmation@@UEAA@XZ.c)
 */

CTransferConfirmation *__fastcall CTransferConfirmation::`scalar deleting destructor'(
        CTransferConfirmation *this,
        char a2)
{
  CTransferConfirmation::~CTransferConfirmation(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x1A8);
  return this;
}
