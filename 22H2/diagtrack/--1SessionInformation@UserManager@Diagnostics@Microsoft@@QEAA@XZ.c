/*
 * XREFs of ??1SessionInformation@UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180180308
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::GetXboxUsersForSession_::_1_::dtor$6 @ 0x1802B26E2 (_Microsoft--Diagnostics--UserManager--GetXboxUsersForSession_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::UserManager::GetUserSidForSession_::_1_::dtor$4 @ 0x1802B3652 (_Microsoft--Diagnostics--UserManager--GetUserSidForSession_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UserManager::GetSession_::_1_::dtor$1 @ 0x1802BE239 (_Microsoft--Diagnostics--UserManager--GetSession_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UserManager::SessionInformation::~SessionInformation(
        Microsoft::Diagnostics::UserManager::SessionInformation *this)
{
  std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy((char *)this + 8);
}
