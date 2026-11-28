/*
 * XREFs of ??1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180173A38
 * Callers:
 *     ??_EPrivacyKeyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801745C0 (--_EPrivacyKeyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800A28FC (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800D21EC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800D21EC.c)
 */

void __fastcall Microsoft::Diagnostics::PrivacyKeyManager::~PrivacyKeyManager(char **this)
{
  char *v2; // rcx
  char *v3; // rax
  int v4; // eax
  int v5[4]; // [rsp+30h] [rbp-38h] BYREF
  int v6[4]; // [rsp+40h] [rbp-28h] BYREF
  int v7[4]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *this = (char *)&Microsoft::Diagnostics::PrivacyKeyManager::`vftable';
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
    qword_180394D08,
    (struct Microsoft::Diagnostics::ISettingReceiver *)this);
  v2 = this[4];
  v3 = (char *)(this + 2);
  if ( (unsigned __int64)this[5] >= 8 )
    v3 = this[2];
  *(_QWORD *)v5 = v3;
  *(_QWORD *)&v5[2] = v2;
  *(_OWORD *)v6 = *(_OWORD *)off_1802E70F0;
  *(_OWORD *)v7 = *(_OWORD *)&off_1802E70E0;
  v4 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int64)v7,
         (__m128i *)v6,
         (__int64)v5,
         0);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      28LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
      (const char *)(unsigned int)v4);
  std::wstring::_Tidy_deallocate(this + 2);
  *this = (char *)&Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
