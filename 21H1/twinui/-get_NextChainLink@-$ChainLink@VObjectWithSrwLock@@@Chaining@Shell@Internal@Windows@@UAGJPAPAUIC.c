/*
 * XREFs of ?get_NextChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UAGJPAPAUIChainLink@2345@@Z @ 0x102D6420
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10132026 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW.c)
 */

int __thiscall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::get_NextChainLink(
        void *this,
        int a2,
        _DWORD *a3)
{
  *a3 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::GetImpl'::`2'::impl,
    1u,
    (int)this,
    (int)this);
  return -2147467263;
}
