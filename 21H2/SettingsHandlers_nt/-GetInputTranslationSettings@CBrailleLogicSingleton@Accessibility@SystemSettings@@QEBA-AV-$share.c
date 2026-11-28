/*
 * XREFs of ?GetInputTranslationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleTranslationSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x180029198
 * Callers:
 *     ?GetPossibleValues@CBrailleTableLanguageSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18002DA40 (-GetPossibleValues@CBrailleTableLanguageSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspe.c)
 *     ?GetValue@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18002DDF0 (-GetValue@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectab.c)
 *     ?SetValue@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18002DE80 (-SetValue@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?GetValue@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18002E5A0 (-GetValue@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@.c)
 *     ?SetValue@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18002E640 (-SetValue@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?GetPossibleValues@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18002E720 (-GetPossibleValues@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInsp.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::GetInputTranslationSettings(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  _QWORD *result; // rax

  *a2 = 0LL;
  a2[1] = 0LL;
  v2 = *((_QWORD *)&xmmword_180346AA0 + 1);
  if ( *((_QWORD *)&xmmword_180346AA0 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_180346AA0 + 1) + 8LL));
    v2 = *((_QWORD *)&xmmword_180346AA0 + 1);
  }
  *a2 = xmmword_180346AA0;
  result = a2;
  a2[1] = v2;
  return result;
}
