/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ @ 0x1803FB528
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x18013A2F4 (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     ??R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBAXXZ @ 0x18013C668 (--R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBAXXZ.c)
 *     ??R_lambda_61f6224c0980ca8388a5a985b192704f_@@QEAAJXZ @ 0x18018CD20 (--R_lambda_61f6224c0980ca8388a5a985b192704f_@@QEAAJXZ.c)
 *     __lambda_61f6224c0980ca8388a5a985b192704f_::operator()_::_1_::dtor$2 @ 0x18018CF67 (__lambda_61f6224c0980ca8388a5a985b192704f_--operator()_--_1_--dtor$2.c)
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801D88C4 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802542B0 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _CImmersiveHotkeyNotification::_InvokeFeedbackApp_::_1_::dtor$0 @ 0x18025450F (_CImmersiveHotkeyNotification--_InvokeFeedbackApp_--_1_--dtor$0.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180254664 (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp_::_1_::dtor$0 @ 0x18025476E (_CImmersiveHotkeyNotification--_InvokeLanguageCommunityApp_--_1_--dtor$0.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180254780 (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _CImmersiveHotkeyNotification::_InvokeMagnifierSettingsPage_::_1_::dtor$0 @ 0x18025486E (_CImmersiveHotkeyNotification--_InvokeMagnifierSettingsPage_--_1_--dtor$0.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180254880 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     _CImmersiveHotkeyNotification::_InvokeNarratorSettingsPage_::_1_::dtor$0 @ 0x18025496E (_CImmersiveHotkeyNotification--_InvokeNarratorSettingsPage_--_1_--dtor$0.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x18025AA08 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     _CImmersiveHotkeyNotification::_InvokeSettingsApp_::_1_::dtor$1 @ 0x18025AB17 (_CImmersiveHotkeyNotification--_InvokeSettingsApp_--_1_--dtor$1.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x18043EE84 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18013C2C0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CExecuteItem::~CExecuteItem(CExecuteItem *this)
{
  CoTaskMemFree(*((LPVOID *)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 25));
  SafeRelease<IShellItemArray>((__int64 *)this + 21);
  SafeRelease<IShellItemArray>((__int64 *)this + 22);
  SafeRelease<IShellItemArray>((__int64 *)this + 23);
}
