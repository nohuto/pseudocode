/*
 * XREFs of ?EvaluateUseExperimentalKGL@IsGameManager@@AAEJPA_N@Z @ 0x100B719C
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UAGJPAUHWND__@@PAUGameConfigInfo@@@Z @ 0x100B7530 (-IsWin32GameFromHwnd@IsGameManager@@UAGJPAUHWND__@@PAUGameConfigInfo@@@Z.c)
 *     ?RuntimeClassInitialize@IsGameManager@@QAEJXZ @ 0x100F1749 (-RuntimeClassInitialize@IsGameManager@@QAEJXZ.c)
 *     _lambda_b358389552ef204a4af63f8c552f0aa4_::operator() @ 0x1011F71B (_lambda_b358389552ef204a4af63f8c552f0aa4_--operator().c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExperimentalKGL@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012FB9B (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ExperimentalKGL@@@details@wil@@QAEX_NW4Re.c)
 */

void *__thiscall IsGameManager::EvaluateUseExperimentalKGL(IsGameManager *this, bool *a2)
{
  int (__thiscall *v3)(_DWORD, _DWORD, int, int *, int *); // ecx
  void *v4; // esi
  int v6; // eax
  unsigned int v7; // [esp+0h] [ebp-14h]
  const char *v8; // [esp+4h] [ebp-10h]
  int v9; // [esp+8h] [ebp-Ch]
  int v10; // [esp+Ch] [ebp-8h] BYREF
  int v11; // [esp+10h] [ebp-4h] BYREF

  v11 = 0;
  v10 = 4;
  if ( a2 )
    *a2 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExperimentalKGL>::ReportUsage(0, this, this);
  v3 = *(int (__thiscall **)(_DWORD, _DWORD, int, int *, int *))(**((_DWORD **)this + 3) + 40);
  v4 = (void *)v3(v3, *((_DWORD *)this + 3), 1, &v11, &v10);
  if ( (int)v4 < 0
    || v11 == 3
    && (v6 = *((_DWORD *)this + 3),
        v11 = 0,
        v10 = 4,
        v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *, int))(*(_DWORD *)v6 + 44))(
                       *(_DWORD *)(*(_DWORD *)v6 + 44),
                       v6,
                       1,
                       &v11,
                       4),
        (int)v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v4,
      v7,
      v8,
      v9);
    return v4;
  }
  else
  {
    if ( a2 )
      *a2 = 0;
    return 0;
  }
}
