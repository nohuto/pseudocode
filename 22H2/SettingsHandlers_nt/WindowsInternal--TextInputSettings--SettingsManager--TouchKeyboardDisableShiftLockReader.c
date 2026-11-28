/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockReader @ 0x18020C8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18020BCA4 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockReader(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // edx
  int v4; // edi
  int v7; // eax
  int v8; // eax
  char result; // al
  bool DWORDFromRegistryValue; // al
  int v11; // ecx
  bool v12; // zf
  int v13; // eax
  _DWORD v14[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v16; // [rsp+58h] [rbp+20h] BYREF

  v3 = dword_180342878;
  v4 = 0;
  if ( dword_180342878 == -1 )
  {
    v3 = RtlIsMultiSessionSku() == 0;
    dword_180342878 = v3;
  }
  if ( v3 == 1 )
  {
    v7 = *(_DWORD *)a3;
    if ( *(_DWORD *)a3 == 3 )
    {
      *(_DWORD *)a3 = 1;
      v7 = 1;
    }
    if ( v7 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x45,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL);
      __debugbreak();
    }
LABEL_12:
    result = 0;
    goto LABEL_19;
  }
  if ( !WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
          a1,
          L"Input\\Settings",
          (__int64)L"TouchKeyboard_EnableShiftLock",
          (__int64)&v16) )
  {
    v8 = *(_DWORD *)a3;
    if ( *(_DWORD *)a3 == 3 )
    {
      *(_DWORD *)a3 = 1;
      v8 = 1;
    }
    if ( v8 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x45,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL);
      __debugbreak();
    }
    goto LABEL_12;
  }
  DWORDFromRegistryValue = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                             a1,
                             L"TabletTip\\1.7",
                             (__int64)L"EnableShiftLock",
                             (__int64)v14);
  v11 = v16;
  v12 = !DWORDFromRegistryValue;
  v13 = *(_DWORD *)a3;
  if ( !v12 )
    v11 = v14[0];
  if ( v13 == 3 )
  {
    *(_DWORD *)a3 = 1;
    v13 = 1;
  }
  if ( v13 != 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x45,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL);
    JUMPOUT(0x18020C9F1LL);
  }
  result = 1;
  LOBYTE(v4) = v11 == 0;
LABEL_19:
  *(_BYTE *)(a3 + 40) = 1;
  *(_DWORD *)(a3 + 4) = v4;
  return result;
}
