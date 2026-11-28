/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VBrailleTranslationSettings@Accessibility@SystemSettings@@@std@@EEAAXXZ @ 0x1800383A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall std::_Ref_count_obj<SystemSettings::Accessibility::BrailleTranslationSettings>::_Destroy(__int64 a1)
{
  char **v1; // rbx

  v1 = (char **)(a1 + 16);
  std::wstring::~wstring((char **)(a1 + 48));
  std::wstring::~wstring(v1);
}
