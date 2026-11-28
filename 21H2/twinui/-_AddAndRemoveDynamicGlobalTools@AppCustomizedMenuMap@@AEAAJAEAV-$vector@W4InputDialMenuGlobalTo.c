/*
 * XREFs of ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18027AF64
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800C88F0 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180277470 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005CE28 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@w.c)
 *     memmove_0 @ 0x1800BA7CB (memmove_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017FF44 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x18024E4D0 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x180250038 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 *     ??$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGlobalTool@InputDialCommon@@00PEA_J0@Z @ 0x1802722EC (--$_Rotate@PEAW4InputDialMenuGlobalTool@InputDialCommon@@_JW412@@std@@YAXPEAW4InputDialMenuGloba.c)
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x18027D4EC (-_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z @ 0x180288928 (-IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x180288B94 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ @ 0x180288C38 (-IsTaskViewVisible@InputGlobalToolHandler@@QEBA_NXZ.c)
 */

__int64 __fastcall AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(__int64 a1, __int64 *a2)
{
  char *i; // rdi
  bool IsNarratorOn; // al
  char *v6; // r8
  const char *v7; // r9
  char *j; // rdi
  __int64 v9; // r8
  char *v10; // r8
  int IsMediaPlaying; // eax
  const char *v12; // r9
  char *v13; // r8
  char *k; // rcx
  char *m; // rax
  __int64 v16; // rdi
  _DWORD *v17; // r8
  __int64 v18; // rdx
  _DWORD *v19; // rcx
  char *v20; // r8
  char *n; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v24; // [rsp+58h] [rbp+10h] BYREF
  int pvParam; // [rsp+60h] [rbp+18h] BYREF

  for ( i = (char *)*a2; i != (char *)a2[1] && *(_DWORD *)i != 9; i += 4 )
    ;
  try
  {
    IsNarratorOn = InputGlobalToolHandler::IsNarratorOn();
    v6 = (char *)a2[1];
    if ( IsNarratorOn )
    {
      if ( i == v6 )
      {
        v24 = 9;
        std::vector<int>::push_back(a2, &v24);
      }
    }
    else if ( i != v6 )
    {
      memmove_0(i, i + 4, (v6 - (i + 4)) & 0xFFFFFFFFFFFFFFFCuLL);
      a2[1] -= 4LL;
    }
    pvParam = 0;
    if ( !SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x2A1,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v7);
    for ( j = (char *)*a2; j != (char *)a2[1] && *(_DWORD *)j != 8; j += 4 )
      ;
    if ( !pvParam
      && ((unsigned __int8)AppCustomizedMenuMap::_IsActionInDefaultTools(a1)
       || InputGlobalToolHandler::IsTaskViewVisible(*(InputGlobalToolHandler **)(a1 + 296))) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::GetImpl'::`2'::impl,
        0,
        v9);
    }
    v10 = (char *)a2[1];
    if ( j != v10 )
    {
      memmove_0(j, j + 4, (v10 - (j + 4)) & 0xFFFFFFFFFFFFFFFCuLL);
      a2[1] -= 4LL;
    }
    LOBYTE(v24) = 0;
    IsMediaPlaying = InputGlobalToolHandler::IsMediaPlaying((bool *)&v24);
    if ( IsMediaPlaying < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C0,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)IsMediaPlaying);
    v13 = (char *)a2[1];
    for ( k = (char *)*a2; k != v13 && *(_DWORD *)k != 5; k += 4 )
      ;
    if ( (_BYTE)v24 )
    {
      for ( m = (char *)*a2; m != v13 && *(_DWORD *)m; m += 4 )
        ;
      if ( m != v13 && k == v13 )
      {
        v16 = (__int64)&m[-*a2 + 4] >> 2;
        if ( v13 == (char *)a2[2] )
          std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(a2);
        *(_DWORD *)a2[1] = 5;
        v17 = (_DWORD *)(a2[1] + 4);
        a2[1] = (__int64)v17;
        v18 = (__int64)(v17 - 1);
        v19 = (_DWORD *)(*a2 + 4 * v16);
        if ( v19 != v17 - 1 && (_DWORD *)v18 != v17 )
          std::_Rotate<enum InputDialCommon::InputDialMenuGlobalTool *,__int64,enum InputDialCommon::InputDialMenuGlobalTool>(
            v19,
            v18,
            v17);
      }
    }
    else if ( k != v13 )
    {
      memmove_0(k, k + 4, (v13 - (k + 4)) & 0xFFFFFFFFFFFFFFFCuLL);
      a2[1] -= 4LL;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 296) + 16LL) )
    {
      v20 = (char *)a2[1];
      for ( n = (char *)*a2; n != v20 && *(_DWORD *)n != 3; n += 4 )
        ;
      if ( n != v20 )
      {
        memmove_0(n, n + 4, (v20 - (n + 4)) & 0xFFFFFFFFFFFFFFFCuLL);
        a2[1] -= 4LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2E1,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v12);
  }
  return 0LL;
}
