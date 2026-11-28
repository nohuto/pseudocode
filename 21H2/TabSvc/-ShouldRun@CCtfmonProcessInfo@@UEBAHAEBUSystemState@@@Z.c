/*
 * XREFs of ?ShouldRun@CCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x18001AAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000CF98 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@details@wil@@Q.c)
 */

__int64 __fastcall CCtfmonProcessInfo::ShouldRun(CCtfmonProcessInfo *this, const struct SystemState *a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !*((_DWORD *)a2 + 3) )
  {
    v3 = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::GetImpl'::`2'::impl,
      1u,
      a3);
  }
  return v3;
}
