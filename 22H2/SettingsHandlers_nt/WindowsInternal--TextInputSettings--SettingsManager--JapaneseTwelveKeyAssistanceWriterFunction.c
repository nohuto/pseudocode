/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction @ 0x18020D370
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18020BCA4 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry @ 0x18020BD58 (WindowsInternal--TextInputSettings--SettingsManager--SetDWORDToRegistry.c)
 */

void __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction(
        __int64 a1,
        _DWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+38h] [rbp+10h] BYREF

  if ( *a2 != 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x61,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL);
    JUMPOUT(0x18020D400LL);
  }
  v3 = a2[1];
  v4 = 2;
  if ( v3 != 2 )
  {
    if ( v3 == 1 )
    {
      v4 = 1;
    }
    else
    {
      if ( v3 )
        return;
      v4 = 0;
    }
  }
  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a1,
         L"Input\\Locales\\loc_0411\\Settings",
         (__int64)L"12KeyAssistance",
         (__int64)&v6)
    && v4 != v6 )
  {
    WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry(
      a1,
      L"Input\\Locales\\loc_0411\\Settings",
      (__int64)L"12KeyAssistance",
      v4);
  }
}
