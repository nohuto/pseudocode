/*
 * XREFs of ??0CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002167C
 * Callers:
 *     SystemSettings::Accessibility::_dynamic_initializer_for__g_brailleLogicSingleton__ @ 0x180003D50 (SystemSettings--Accessibility--_dynamic_initializer_for__g_brailleLogicSingleton__.c)
 * Callees:
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180032968 (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$hash@V-$.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=13
void *__fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  _DWORD *v1; // rax
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _DWORD *v7; // [rsp+38h] [rbp+10h]

  SystemSettings::Accessibility::g_brailleLogicSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  dword_180346888 = 0;
  hObject = 0LL;
  word_1803468A8 = 0;
  byte_1803468AA = 0;
  InitializeCriticalSectionEx(&stru_1803468B0, 0, 0);
  dword_1803468D8 = 0;
  InitializeCriticalSectionEx(&stru_1803468E0, 0, 0);
  hEvent = 0LL;
  byte_180346910 = 0;
  Cookie = 0LL;
  LODWORD(dword_180346920) = -2147418113;
  qword_1803468A0 = (__int64)&qword_180346898;
  qword_180346898 = (__int64)&qword_180346898;
  SystemSettings::Accessibility::g_brailleLogicSingleton = &SystemSettings::Accessibility::CBrailleLogicSingleton::`vftable';
  word_180346928 = 0;
  v1 = operator new(0x18uLL);
  v1[2] = 1;
  v1[3] = 1;
  *(_QWORD *)v1 = &std::_Ref_count_obj<SystemSettings::Accessibility::BrailleDriverSwitcher>::`vftable';
  *((_QWORD *)v1 + 2) = 0LL;
  qword_180346930 = (__int64)(v1 + 4);
  qword_180346938 = (__int64)v1;
  v7 = operator new(0x18uLL);
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj<SystemSettings::Accessibility::BrailleDriverSwitcher>::`vftable';
  *((_QWORD *)v7 + 2) = 0LL;
  qword_180346940 = (__int64)(v7 + 4);
  qword_180346948 = (__int64)v7;
  qword_180346960 = 0LL;
  qword_180346968 = 7LL;
  LOWORD(qword_180346950) = 0;
  *(_OWORD *)&xmmword_180346970 = 0LL;
  qword_180346980 = 0LL;
  qword_180346988 = 0LL;
  qword_180346990 = 0LL;
  v2 = operator new(0x60uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  qword_180346988 = (__int64)v2;
  qword_180346998 = 0LL;
  xmmword_1803469A0 = 0LL;
  xmmword_1803469B0 = 0LL;
  qword_1803469C0 = 0LL;
  qword_1803469C8 = 0LL;
  qword_1803469D0 = 0LL;
  v3 = operator new(0x60uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  qword_1803469C8 = (__int64)v3;
  std::unordered_map<std::wstring,std::wstring>::unordered_map<std::wstring,std::wstring>(&unk_1803469D8);
  qword_180346A18 = 0LL;
  xmmword_180346A20 = 0LL;
  qword_180346A30 = 0LL;
  qword_180346A38 = 0LL;
  v4 = operator new(0x60uLL);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  qword_180346A30 = (__int64)v4;
  std::unordered_map<std::wstring,std::wstring>::unordered_map<std::wstring,std::wstring>(&unk_180346A40);
  qword_180346A80 = 0LL;
  qword_180346A88 = 0LL;
  v5 = operator new(0x58uLL);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  qword_180346A80 = (__int64)v5;
  xmmword_180346A90 = 0LL;
  xmmword_180346AA0 = 0LL;
  xmmword_180346AB0 = 0LL;
  xmmword_180346AC0 = 0LL;
  xmmword_180346AD0 = 0LL;
  dword_180346888 = 2;
  return &SystemSettings::Accessibility::g_brailleLogicSingleton;
}
