/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardLatinFontName @ 0x18020DCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18020B8CC (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings @ 0x18020DBB8 (WindowsInternal--TextInputSettings--SettingsManager--GetPenAndInkSettings.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardLatinFontName(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  bool v4; // bl
  __int64 v5; // rcx
  WCHAR *StringRawBuffer; // rax
  int v7; // ecx
  char result; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  string = 0LL;
  v3 = *WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings(&v11);
  WindowsDeleteString(string);
  string = 0LL;
  v4 = (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v3 + 72LL))(v3, &string) < 0;
  v5 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v4 )
  {
LABEL_8:
    WindowsDeleteString(string);
    return 0;
  }
  else
  {
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
    v7 = *(_DWORD *)a2;
    if ( *(_DWORD *)a2 == 3 )
    {
      *(_DWORD *)a2 = 2;
      v7 = 2;
    }
    try
    {
      if ( v7 != 2 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x50,
          (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
          (const char *)0x8007065DLL);
        JUMPOUT(0x18020DDF0LL);
      }
      std::wstring::assign((_QWORD *)(a2 + 8), StringRawBuffer);
      *(_BYTE *)(a2 + 40) = 1;
      WindowsDeleteString(string);
      result = 1;
    }
    catch ( ... )
    {
      goto LABEL_8;
    }
  }
  return result;
}
