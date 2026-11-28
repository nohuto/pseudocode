/*
 * XREFs of ??0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180172EE4
 * Callers:
 *     ??$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180171094 (--$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VPrivacy.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18005A0F0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800A4E58 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800C1010 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::PrivacyKeyManager *__fastcall Microsoft::Diagnostics::PrivacyKeyManager::PrivacyKeyManager(
        Microsoft::Diagnostics::PrivacyKeyManager *this)
{
  int String; // eax
  int v4[4]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::PrivacyKeyManager::`vftable';
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 7LL;
  *((_WORD *)this + 8) = 0;
  *(_QWORD *)v4 = L"PrivacyKey";
  *(_QWORD *)&v4[2] = 10LL;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
    (__int64)qword_180394D08,
    (__m128i *)v4,
    (__int64)this);
  *(_OWORD *)v4 = *(_OWORD *)off_1802E70F0;
  v5 = *(_OWORD *)&off_1802E70E0;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(
             HKEY_LOCAL_MACHINE,
             &v5,
             (unsigned __int64)v4,
             (__int64)this + 16);
  if ( String < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      19LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
      (const char *)(unsigned int)String);
  Microsoft::Diagnostics::PrivacyKeyManager::NotifySettingUpdate(this);
  return this;
}
