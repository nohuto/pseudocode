/*
 * XREFs of ?SetDisplayedDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x18006E0A8
 * Callers:
 *     ?SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18006D440 (-SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044CA4 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18006DB9C (-GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::SetDisplayedDeviceId(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        const unsigned __int16 *pvData)
{
  __int64 v3; // rax
  unsigned __int32 v4; // eax
  __int64 v5; // r8
  __int64 DesiredActiveChannelId; // rax
  const char *v7; // r9
  __int64 result; // rax
  char *v9[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = -1LL;
  do
    ++v3;
  while ( pvData[v3] );
  v4 = SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Narrator\\NoRoam",
         L"DisplayedAudioChannel",
         1u,
         pvData,
         2 * v3 + 2);
  try
  {
    if ( v4 )
    {
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        (void *)0x456,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)v4);
      JUMPOUT(0x18006E16ELL);
    }
    DesiredActiveChannelId = SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDesiredActiveChannelId(
                               (__int64)retaddr,
                               (__int64)v9,
                               v5);
    std::wstring::operator=((__int64)this + 304, DesiredActiveChannelId);
    std::wstring::~wstring(v9);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x45D,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v7);
  }
  return result;
}
