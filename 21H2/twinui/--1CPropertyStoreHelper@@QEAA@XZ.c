/*
 * XREFs of ??1CPropertyStoreHelper@@QEAA@XZ @ 0x180178C0C
 * Callers:
 *     _CPickerController::GetThemeColorsForShellItem_::_1_::dtor$2 @ 0x1803201DE (_CPickerController--GetThemeColorsForShellItem_--_1_--dtor$2.c)
 *     _CFilePickerController::ProtectFile_::_1_::dtor$2 @ 0x18033A1A5 (_CFilePickerController--ProtectFile_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CPropertyStoreHelper::~CPropertyStoreHelper(__int64 *this)
{
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(this);
}
