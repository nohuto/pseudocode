/*
 * XREFs of ?GetSystemDiacriticSensitivity@@YGHXZ @ 0x69A5DFB7
 * Callers:
 *     ?GenerateSortKeyForMatching@@YGHPBGHW4SORTKEY_MODIFIER@@PAUtagPROPVARIANT@@@Z @ 0x69A5D8E9 (-GenerateSortKeyForMatching@@YGHPBGHW4SORTKEY_MODIFIER@@PAUtagPROPVARIANT@@@Z.c)
 *     ?Initialize@CConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z @ 0x69A5E730 (-Initialize@CConditionEvaluator@@UAEJPBUCONDITIONEVALINFO@@H@Z.c)
 *     ?CPL_StrStrI@@YGPBGPBG0@Z @ 0x69AF06B4 (-CPL_StrStrI@@YGPBGPBG0@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CG_NPAUCONTROLPANELTASK@@PAUTASKWITHOVERRIDE@@PAUICondition@@PBGPAW4TASKMATCH@@@Z @ 0x69C10356 (-_SearchTask@CControlPanelTasks@@CG_NPAUCONTROLPANELTASK@@PAUTASKWITHOVERRIDE@@PAUICondition@@PB.c)
 *     ?GetSearchKeyFlags@@YG?AW4SEARCHKEY_FLAGS@@PBG@Z @ 0x69CF51BE (-GetSearchKeyFlags@@YG-AW4SEARCHKEY_FLAGS@@PBG@Z.c)
 * Callees:
 *     ?GetSystemNormalization@@YGKXZ @ 0x69A5DFC2 (-GetSystemNormalization@@YGKXZ.c)
 */

unsigned int __stdcall GetSystemDiacriticSensitivity()
{
  return (GetSystemNormalization() >> 1) & 1;
}
