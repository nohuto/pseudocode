/*
 * XREFs of ??0UifApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DCB9C
 * Callers:
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BF568 (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800A4E58 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??0?$map@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801DCB1C (--0-$map@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@J@2@V-$alloca.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::UifApiManager *__fastcall Microsoft::Diagnostics::UifApiManager::UifApiManager(
        Microsoft::Diagnostics::UifApiManager *this)
{
  _QWORD *v2; // rax
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::UifApiManager::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  std::map<long,std::wstring>::map<long,std::wstring>((_QWORD *)this + 2);
  std::map<long,std::wstring>::map<long,std::wstring>((_QWORD *)this + 4);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x50uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *((_QWORD *)this + 7) = v2;
  v4.m128i_i64[0] = (__int64)L"UifApi";
  v4.m128i_i64[1] = 6LL;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)qword_180394D08, &v4, (__int64)this);
  return this;
}
