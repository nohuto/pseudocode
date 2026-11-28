/*
 * XREFs of ?GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800931A0
 * Callers:
 *     _lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00_::operator() @ 0x180189CEC (_lambda_7f54f9fe3a5aa1691ce0e2d8e23f5e00_--operator().c)
 *     _lambda_df17648f20453e5e9733da0e6fdd00ee_::operator() @ 0x180189E90 (_lambda_df17648f20453e5e9733da0e6fdd00ee_--operator().c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18018B8F0 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x18018C410 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 * Callees:
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x180093E70 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x1800940DC (--$_Insert_string@_WU-$char_traits@_W@std@@_K@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x1800944D4 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x180095200 (--1-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180095288 (-str@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string@_W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::GetFullName(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rdx
  _BYTE v9[16]; // [rsp+20h] [rbp-108h] BYREF
  _BYTE v10[8]; // [rsp+30h] [rbp-F8h] BYREF
  _BYTE v11[128]; // [rsp+38h] [rbp-F0h] BYREF
  _BYTE v12[112]; // [rsp+B8h] [rbp-70h] BYREF

  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(v9);
  v4 = a1 + 13;
  if ( a1[16] >= 8uLL )
    v4 = (_QWORD *)*v4;
  v5 = std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(v10, v4, a1[15]);
  v6 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v5, L".");
  v7 = a1 + 17;
  if ( a1[20] >= 8uLL )
    v7 = (_QWORD *)*v7;
  std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(v6, v7, a1[19]);
  std::wstringbuf::str(v11, a2);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(v12);
  std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v12);
  return a2;
}
