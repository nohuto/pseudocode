/*
 * XREFs of ?SetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180115C20
 * Callers:
 *     <none>
 * Callees:
 *     ??$LogonBackgroundImageIsDisabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x180116F0C (--$LogonBackgroundImageIsDisabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     CoCreateInstanceAsSystem @ 0x1801B89E0 (CoCreateInstanceAsSystem.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LogonScreenBackgroundUseColor::SetValue(
        SystemSettings::Personalization::LogonScreenBackgroundUseColor *this,
        __int64 a2)
{
  char v2; // bl
  int v3; // edi
  unsigned __int8 v4; // bl
  __int64 v5; // rcx
  unsigned __int8 v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v2 = a2;
  v8 = 0LL;
  v3 = CoCreateInstanceAsSystem(this, a2, &v8);
  if ( v3 >= 0 )
  {
    v4 = v2 ^ 1;
    v3 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *, _QWORD, int))(*(_QWORD *)v8 + 48LL))(
           v8,
           L"LockScreen",
           L"HideLogonBackgroundImage",
           v4,
           1);
    v7 = v4;
    PersonalizeSettingsTelemetry::LogonBackgroundImageIsDisabled<bool>(&v7);
  }
  v5 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
