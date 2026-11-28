/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x18020DCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z @ 0x18020FA40 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_WK@Z @ 0x18020FADC (-SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KP.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x1802264FC (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 */

void __fastcall WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction(
        WindowsInternal::TextInputSettings *this,
        InputProfileMobileDataHelper *a2,
        unsigned int *a3,
        bool a4)
{
  unsigned int *v4; // rsi
  unsigned int v6; // ebx
  wchar_t v7[4]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  int v9; // [rsp+58h] [rbp+28h] BYREF

  v4 = a3;
  LOBYTE(a3) = 1;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(a2, v7, a3, a4) >= 0 )
  {
    if ( *v4 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x61,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL);
      JUMPOUT(0x18020DE3DLL);
    }
    v6 = v4[1] != 0;
    v9 = 0;
    if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
           this,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)*(unsigned int *)v7,
           (unsigned int)L"AutoCorrection",
           (const wchar_t *)&v9,
           *(unsigned int **)v7)
      && v9 != v6 )
    {
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        this,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)*(unsigned int *)v7,
        (unsigned int)L"AutoCorrection",
        (const wchar_t *)v6,
        *(unsigned int *)v7);
    }
    if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
           this,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)*(unsigned int *)v7,
           (unsigned int)L"AutoApostrophe",
           (const wchar_t *)&v9,
           *(unsigned int **)v7)
      && v9 != v6 )
    {
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        this,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)*(unsigned int *)v7,
        (unsigned int)L"AutoApostrophe",
        (const wchar_t *)v6,
        *(unsigned int *)v7);
    }
    if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
           this,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)*(unsigned int *)v7,
           (unsigned int)L"HTREnabled",
           (const wchar_t *)&v9,
           *(unsigned int **)v7)
      && v9 != v6 )
    {
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        this,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)*(unsigned int *)v7,
        (unsigned int)L"HTREnabled",
        (const wchar_t *)v6,
        *(unsigned int *)v7);
    }
    if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
           this,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)*(unsigned int *)v7,
           (unsigned int)L"AutoAccent",
           (const wchar_t *)&v9,
           *(unsigned int **)v7)
      && v9 != v6 )
    {
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        this,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)*(unsigned int *)v7,
        (unsigned int)L"AutoAccent",
        (const wchar_t *)v6,
        *(unsigned int *)v7);
    }
  }
}
