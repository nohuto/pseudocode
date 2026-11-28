/*
 * XREFs of ?PerformDelayedInitialization@ComponentUIPlugin@@UAGJXZ @ 0x101EFB80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1013258F (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil.c)
 *     ?_RecoverViews@ComponentUIPlugin@@AAEJXZ @ 0x101F19A5 (-_RecoverViews@ComponentUIPlugin@@AAEJXZ.c)
 */

void *__thiscall ComponentUIPlugin::PerformDelayedInitialization(void *ecx0, ComponentUIPlugin *this)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetImpl'::`2'::impl,
    1u,
    (int)ecx0,
    (int)ecx0);
  v2 = (void *)ComponentUIPlugin::_RecoverViews((ComponentUIPlugin *)((char *)this - 20));
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    *((_BYTE *)this + 116) = 1;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      530,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v2,
      v5,
      v6,
      v7);
    return v3;
  }
}
