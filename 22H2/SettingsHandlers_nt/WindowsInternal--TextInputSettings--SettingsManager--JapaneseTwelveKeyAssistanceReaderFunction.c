/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction @ 0x18020D190
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18020BCA4 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction(
        __int64 a1,
        __int64 a2)
{
  char result; // al
  int v5; // ecx
  int v6; // edx
  int v7; // eax
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v15; // [rsp+40h] [rbp+18h] BYREF

  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a1,
         L"TabletTip\\1.7",
         (__int64)L"EnableMultiTap",
         (__int64)&v15) )
  {
    result = 1;
    v5 = *(_DWORD *)a2;
    if ( v15 )
    {
      if ( v5 == 3 )
      {
        *(_DWORD *)a2 = 1;
        v5 = 1;
      }
      if ( v5 != 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x45,
          (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
          (const char *)0x8007065DLL);
        __debugbreak();
      }
      v6 = 1;
    }
    else
    {
      if ( v5 == 3 )
      {
        *(_DWORD *)a2 = 1;
        v5 = 1;
      }
      if ( v5 != 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x45,
          (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
          (const char *)0x8007065DLL);
        __debugbreak();
      }
      v6 = 2;
    }
LABEL_11:
    *(_DWORD *)(a2 + 4) = v6;
LABEL_12:
    *(_BYTE *)(a2 + 40) = 1;
    return result;
  }
  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a1,
         L"Input\\Locales\\loc_0411\\Settings",
         (__int64)L"12KeyAssistance",
         (__int64)&v15) )
  {
    v6 = 2;
    v7 = 2;
    if ( v15 < 2 )
      v7 = v15;
    v8 = 0;
    if ( v7 > 0 )
      v8 = v7;
    result = 1;
    if ( !v8 )
    {
      v12 = *(_DWORD *)a2;
      if ( *(_DWORD *)a2 == 3 )
      {
        *(_DWORD *)a2 = 1;
        v12 = 1;
      }
      if ( v12 != 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x45,
          (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
          (const char *)0x8007065DLL);
        __debugbreak();
      }
      *(_DWORD *)(a2 + 4) = 0;
      goto LABEL_12;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      v11 = *(_DWORD *)a2;
      if ( *(_DWORD *)a2 == 3 )
      {
        *(_DWORD *)a2 = 1;
        v11 = 1;
      }
      if ( v11 != 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x45,
          (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
          (const char *)0x8007065DLL);
        __debugbreak();
      }
      *(_DWORD *)(a2 + 4) = 1;
      goto LABEL_12;
    }
    if ( v9 == 1 )
    {
      v10 = *(_DWORD *)a2;
      if ( *(_DWORD *)a2 == 3 )
      {
        *(_DWORD *)a2 = 1;
        v10 = 1;
      }
      if ( v10 != 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x45,
          (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
          (const char *)0x8007065DLL);
        __debugbreak();
      }
      goto LABEL_11;
    }
  }
  else
  {
    v13 = *(_DWORD *)a2;
    if ( *(_DWORD *)a2 == 3 )
    {
      *(_DWORD *)a2 = 1;
      v13 = 1;
    }
    if ( v13 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x45,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL);
      JUMPOUT(0x18020D367LL);
    }
    *(_DWORD *)(a2 + 4) = 1;
    *(_BYTE *)(a2 + 40) = 1;
    return 0;
  }
  return result;
}
