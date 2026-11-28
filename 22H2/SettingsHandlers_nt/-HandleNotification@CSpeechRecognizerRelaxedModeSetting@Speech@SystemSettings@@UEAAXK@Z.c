/*
 * XREFs of ?HandleNotification@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAAXK@Z @ 0x1800C00C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::HandleNotification(
        SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *)((char *)this - 208);
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 26) + 216LL))((char *)this - 208, 0LL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
