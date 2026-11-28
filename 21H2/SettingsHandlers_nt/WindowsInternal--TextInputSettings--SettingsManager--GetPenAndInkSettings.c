/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings @ 0x18020F158
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardLatinFontName @ 0x18020F290 (WindowsInternal--TextInputSettings--SettingsManager--TryReadTouchKeyboardLatinFontName.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardEnableInkingWithTouch @ 0x18020F3A0 (WindowsInternal--TextInputSettings--SettingsManager--TryReadTouchKeyboardEnableInkingWithTouch.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017E5C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings(_QWORD *a1)
{
  HRESULT v2; // eax
  int ActivationFactory; // eax
  int v4; // eax
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER v8; // [rsp+28h] [rbp-30h] BYREF
  HSTRING v9; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v7 = 0LL;
  v9 = 0LL;
  v2 = WindowsCreateStringReference(L"Windows.UI.Input.Inking.PenAndInkSettings", 0x29u, &v8, &v9);
  if ( v2 < 0 )
    goto LABEL_8;
  ActivationFactory = RoGetActivationFactory(v9, &GUID_ed6dd036_5708_5c3c_96db_f2f552eab641, &v7);
  if ( ActivationFactory < 0 )
  {
LABEL_9:
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x3AD,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
      (const char *)(unsigned int)ActivationFactory);
    JUMPOUT(0x18020F27BLL);
  }
  *a1 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v7 + 48LL))(v7, a1);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x3B0,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
      (const char *)(unsigned int)v4);
LABEL_8:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
    goto LABEL_9;
  }
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
