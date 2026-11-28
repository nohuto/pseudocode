/*
 * XREFs of ?PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ @ 0x18019A970
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18019AB8C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@details@wil.c)
 *     ?_RecoverViews@ComponentUIPlugin@@AEAAJXZ @ 0x18019CF80 (-_RecoverViews@ComponentUIPlugin@@AEAAJXZ.c)
 */

__int64 __fastcall ComponentUIPlugin::PerformDelayedInitialization(ComponentUIPlugin *this, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetImpl'::`2'::impl,
    a2);
  v3 = ComponentUIPlugin::_RecoverViews((ComponentUIPlugin *)((char *)this - 40));
  v4 = v3;
  if ( v3 >= 0 )
  {
    _InterlockedExchange((volatile __int32 *)this + 50, 1);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x212,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
