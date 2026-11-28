/*
 * XREFs of ??1CExecuteItem@@QAE@XZ @ 0x103D0056
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x101A776F (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     ??R_lambda_bb29488da752736440beac90643ddfc0_@@QBEXXZ @ 0x101A9C72 (--R_lambda_bb29488da752736440beac90643ddfc0_@@QBEXXZ.c)
 *     ??R_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@QAEJXZ @ 0x101E624E (--R_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@QAEJXZ.c)
 *     _lambda_477adfce6426f1e97986d982739bf91d_::operator() @ 0x1021FFEB (_lambda_477adfce6426f1e97986d982739bf91d_--operator().c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BB00 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BDEC (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BEAA (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1027BF59 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AAEJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AAEJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x10280C37 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AAEJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_LaunchMoSet@DevicesUI@@AAEXXZ @ 0x10403992 (-_LaunchMoSet@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 */

void __thiscall CExecuteItem::~CExecuteItem(CExecuteItem *this)
{
  CoTaskMemFree(*((LPVOID *)this + 35));
  CoTaskMemFree(*((LPVOID *)this + 36));
  SafeRelease<IImageList2>((int *)this + 32);
  SafeRelease<IImageList2>((int *)this + 33);
  SafeRelease<IImageList2>((int *)this + 34);
}
