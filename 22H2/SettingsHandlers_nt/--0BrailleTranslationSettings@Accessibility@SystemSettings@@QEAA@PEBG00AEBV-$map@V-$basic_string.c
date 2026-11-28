/*
 * XREFs of ??0BrailleTranslationSettings@Accessibility@SystemSettings@@QEAA@PEBG00AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x18002F390
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180021980 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::SetStringKey @ 0x180020BA4 (_anonymous_namespace_--SetStringKey.c)
 *     ?SetTableInRegistry@BrailleTranslationSettings@Accessibility@SystemSettings@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002F7FC (-SetTableInRegistry@BrailleTranslationSettings@Accessibility@SystemSettings@@AEBAJAEBV-$basic_st.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800449DC (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall SystemSettings::Accessibility::BrailleTranslationSettings::BrailleTranslationSettings(
        char *a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5)
{
  char **v7; // rdi
  unsigned __int32 USValueW; // eax
  unsigned __int32 v9; // ebp
  unsigned __int32 v10; // eax
  __int64 v11; // r8
  unsigned __int32 v12; // esi
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // r9
  int v18; // eax
  int v19; // eax
  unsigned int pcbData; // [rsp+20h] [rbp-268h]
  unsigned int pcbDataa; // [rsp+20h] [rbp-268h]
  unsigned int pcbDatab; // [rsp+20h] [rbp-268h]
  DWORD v24; // [rsp+40h] [rbp-248h] BYREF
  DWORD v25; // [rsp+44h] [rbp-244h] BYREF
  char *v26; // [rsp+48h] [rbp-240h]
  _WORD Src[128]; // [rsp+50h] [rbp-238h] BYREF
  _WORD pvData[128]; // [rsp+150h] [rbp-138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v26 = a1;
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 7LL;
  *(_WORD *)a1 = 0;
  v7 = (char **)(a1 + 32);
  *((_QWORD *)a1 + 6) = 0LL;
  *((_QWORD *)a1 + 7) = 7LL;
  *((_WORD *)a1 + 16) = 0;
  *((_QWORD *)a1 + 8) = a2;
  *((_QWORD *)a1 + 9) = a3;
  *((_QWORD *)a1 + 10) = a4;
  *((_QWORD *)a1 + 11) = a5;
  v24 = 256;
  USValueW = SHRegGetUSValueW(L"Software\\Microsoft\\Narrator\\NoRoam", a2, 0LL, pvData, &v24, 0, 0LL, 0);
  v9 = USValueW;
  if ( USValueW )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0xB25,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)USValueW,
      pcbData);
  v25 = 256;
  v10 = SHRegGetUSValueW(L"Software\\Microsoft\\Narrator\\NoRoam", a4, 0LL, Src, &v25, 0, 0LL, 0);
  v12 = v10;
  if ( v10 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0xB31,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v10,
      pcbDataa);
  if ( v9 || v12 )
  {
    std::wstring::assign((char **)a1, L"SystemSettings_Accessibility_Braille_Language_English_UEB", v11);
    std::wstring::assign(v7, L"SystemSettings_Accessibility_Braille_TableType_Grade1", v14);
    v16 = anonymous_namespace_::SetStringKey(
            L"Software\\Microsoft\\Narrator\\NoRoam",
            *((const WCHAR **)a1 + 8),
            a1,
            v15,
            pcbDataa);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB3D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v16);
    v18 = anonymous_namespace_::SetStringKey(
            L"Software\\Microsoft\\Narrator\\NoRoam",
            *((const WCHAR **)a1 + 10),
            v7,
            v17,
            pcbDatab);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB3E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v18);
    v19 = SystemSettings::Accessibility::BrailleTranslationSettings::SetTableInRegistry(a1, v7);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB3F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v19);
  }
  else
  {
    std::wstring::assign(v7, Src, v11);
    std::wstring::assign((char **)a1, pvData, v13);
  }
  return a1;
}
