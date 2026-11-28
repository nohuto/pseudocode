/*
 * XREFs of ??_GMsaUserTicketUserIdentity@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180119CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1WebAccountUserIdentity@Diagnostics@Microsoft@@UEAA@XZ @ 0x180119F3C (--1WebAccountUserIdentity@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::MsaUserTicketUserIdentity *__fastcall Microsoft::Diagnostics::MsaUserTicketUserIdentity::`scalar deleting destructor'(
        Microsoft::Diagnostics::MsaUserTicketUserIdentity *this,
        char a2)
{
  Microsoft::Diagnostics::WebAccountUserIdentity::~WebAccountUserIdentity(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
