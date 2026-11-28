/*
 * XREFs of ?_GetDefaultAutoValue@CPlayToReceiverManager@@AAEKXZ @ 0x1011663D
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AAEJXZ @ 0x10116360 (-_Run@CPlayToReceiverManager@@AAEJXZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MAGJXZ @ 0x1033E280 (-NotifyRegKeyChange@CPlayToReceiverManager@@MAGJXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10146B94 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@details@wil@@QAE.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10146C05 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@details@wil@@.c)
 */

unsigned int __thiscall CPlayToReceiverManager::_GetDefaultAutoValue(CPlayToReceiverManager *this)
{
  int v1; // ecx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MiracastListenerAutoStart>::ReportUsage(1, this, this);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CastServerDefaultValue>::ReportUsage(0, v1, v1);
  return 0;
}
