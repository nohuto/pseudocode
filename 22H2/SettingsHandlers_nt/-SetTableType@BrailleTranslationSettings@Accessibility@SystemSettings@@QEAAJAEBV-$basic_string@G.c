/*
 * XREFs of ?SetTableType@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002F75C
 * Callers:
 *     ?SetValue@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18002E640 (-SetValue@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18002E9B0 (-SetValue@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002F5BC (-SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::SetStringKey @ 0x180020BA4 (_anonymous_namespace_--SetStringKey.c)
 *     ?SetTableInRegistry@BrailleTranslationSettings@Accessibility@SystemSettings@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002F7FC (-SetTableInRegistry@BrailleTranslationSettings@Accessibility@SystemSettings@@AEBAJAEBV-$basic_st.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::BrailleTranslationSettings::SetTableType(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // eax
  unsigned int v7; // edi
  __int64 result; // rax
  int v9; // eax
  const char *v10; // r9
  unsigned int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = anonymous_namespace_::SetStringKey(
         L"Software\\Microsoft\\Narrator\\NoRoam",
         *(const WCHAR **)(a1 + 80),
         a2,
         a4,
         v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    try
    {
      std::wstring::operator=((void *)(a1 + 32), a2);
      v9 = SystemSettings::Accessibility::BrailleTranslationSettings::SetTableInRegistry(a1, a1 + 32);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB65,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v9);
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xB68,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                             v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB63,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  return result;
}
