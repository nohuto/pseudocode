/*
 * XREFs of ??_GCTransferConfirmation@@UAEPAXI@Z @ 0x69BD14A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CTransferConfirmation@@UAE@XZ @ 0x69BD111C (--1CTransferConfirmation@@UAE@XZ.c)
 */

CTransferConfirmation *__thiscall CTransferConfirmation::`scalar deleting destructor'(
        CTransferConfirmation *this,
        char a2)
{
  CTransferConfirmation::~CTransferConfirmation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
