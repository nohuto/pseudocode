/*
 * XREFs of ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ @ 0x18008B83C
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18008B0C0 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x180342E00 (-NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800604C4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180060558 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@details@wil@@QEA.c)
 */

__int64 __fastcall CPlayToReceiverManager::_GetDefaultAutoValue(CPlayToReceiverManager *this, __int64 a2, __int64 a3)
{
  __int64 v3; // r8

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MiracastListenerAutoStart>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_MiracastListenerAutoStart>::GetImpl'::`2'::impl,
    1u,
    a3);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CastServerDefaultValue>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CastServerDefaultValue>::GetImpl'::`2'::impl,
    0,
    v3);
  return 0LL;
}
