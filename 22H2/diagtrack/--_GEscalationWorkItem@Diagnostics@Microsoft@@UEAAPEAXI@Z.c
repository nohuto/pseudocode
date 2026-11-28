/*
 * XREFs of ??_GEscalationWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18013C200
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013C240 (--1EscalationWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::EscalationWorkItem *__fastcall Microsoft::Diagnostics::EscalationWorkItem::`scalar deleting destructor'(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        char a2)
{
  Microsoft::Diagnostics::EscalationWorkItem::~EscalationWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x268);
  return this;
}
