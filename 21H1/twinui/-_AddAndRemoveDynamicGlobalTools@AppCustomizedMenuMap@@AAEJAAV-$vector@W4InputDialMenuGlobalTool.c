/*
 * XREFs of ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AAEJAAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029C8FA
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029D425 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@UInputDialMenuItem@@V-$alloca.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x101403A7 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@details@w.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?erase@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@@Z @ 0x1027773A (-erase@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobalToo.c)
 *     ??$emplace@W4InputDialMenuGlobalTool@InputDialCommon@@@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@1@$$QAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x10297008 (--$emplace@W4InputDialMenuGlobalTool@InputDialCommon@@@-$vector@W4InputDialMenuGlobalTool@InputD.c)
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@ABE_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1029EE66 (-_IsActionInDefaultTools@AppCustomizedMenuMap@@ABE_NW4InputDialMenuGlobalTool@InputDialCommon@@@.c)
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QAEX$$QAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x102A06A0 (-push_back@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGloba.c)
 *     ?IsMediaPlaying@InputGlobalToolHandler@@SGJPA_N@Z @ 0x102A7E4D (-IsMediaPlaying@InputGlobalToolHandler@@SGJPA_N@Z.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SG_NXZ @ 0x102A8016 (-IsNarratorOn@InputGlobalToolHandler@@SG_NXZ.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QBE_NXZ @ 0x102A8073 (-IsTaskViewVisible@InputGlobalToolHandler@@QBE_NXZ.c)
 */

int __thiscall AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(InputGlobalToolHandler **this, char **a2)
{
  char *i; // edi
  BOOL v4; // eax
  void *v5; // ecx
  char *j; // edi
  int v7; // ecx
  int *v8; // eax
  void *IsMediaPlaying; // eax
  char *v10; // edx
  char *v11; // eax
  char *v12; // ecx
  char *k; // eax
  void *v15; // [esp+0h] [ebp-4Ch]
  unsigned int v16; // [esp+0h] [ebp-4Ch]
  const char *v17; // [esp+4h] [ebp-48h]
  const char *v18; // [esp+8h] [ebp-44h]
  int v19; // [esp+14h] [ebp-38h] BYREF
  int v20; // [esp+18h] [ebp-34h] BYREF
  int v21; // [esp+1Ch] [ebp-30h] BYREF
  char v22; // [esp+20h] [ebp-2Ch] BYREF
  int v23; // [esp+24h] [ebp-28h] BYREF
  int v24; // [esp+28h] [ebp-24h] BYREF
  int v25; // [esp+2Ch] [ebp-20h] BYREF
  int v26; // [esp+30h] [ebp-1Ch] BYREF
  int pvParam; // [esp+34h] [ebp-18h] BYREF
  char v28; // [esp+3Bh] [ebp-11h]
  int v29; // [esp+48h] [ebp-4h]
  void *retaddr; // [esp+50h] [ebp+4h]

  v29 = 0;
  for ( i = *a2; i != a2[1] && *(_DWORD *)i != 9; i += 4 )
    ;
  if ( InputGlobalToolHandler::IsNarratorOn() )
  {
    if ( i == a2[1] )
    {
      v26 = 9;
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(&v26);
    }
  }
  else if ( i != a2[1] )
  {
    std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(a2, &v24, i);
  }
  pvParam = 0;
  v4 = SystemParametersInfoW(0xAAu, 0, &pvParam, 0);
  v5 = retaddr;
  if ( !v4 )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v15,
      (unsigned int)v17,
      v18);
  for ( j = *a2; j != a2[1] && *(_DWORD *)j != 8; j += 4 )
    ;
  if ( !pvParam
    && ((unsigned __int8)AppCustomizedMenuMap::_IsActionInDefaultTools(this, v5)
     || InputGlobalToolHandler::IsTaskViewVisible(this[37])) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_RadialControllerAppSwitchTool>::GetImpl'::`2'::impl,
      0,
      v7,
      v7);
    if ( j == a2[1] )
      goto LABEL_24;
    v8 = &v23;
  }
  else
  {
    if ( j == a2[1] )
      goto LABEL_24;
    v8 = (int *)&v22;
  }
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(a2, v8, j);
LABEL_24:
  v28 = 0;
  IsMediaPlaying = (void *)InputGlobalToolHandler::IsMediaPlaying((bool *)v15);
  if ( (int)IsMediaPlaying < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      IsMediaPlaying,
      v16,
      v17,
      (int)v18);
  v10 = *a2;
  v11 = *a2;
  v12 = a2[1];
  while ( v11 != v12 && *(_DWORD *)v11 != 5 )
    v11 += 4;
  if ( v28 )
  {
    while ( v10 != v12 && *(_DWORD *)v10 )
      v10 += 4;
    if ( v10 != v12 && v11 == v12 )
    {
      v25 = 5;
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::emplace<enum InputDialCommon::InputDialMenuGlobalTool>(
        (int *)a2,
        &v21,
        (int)(v10 + 4),
        &v25);
    }
  }
  else if ( v11 != v12 )
  {
    std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(a2, &v20, v11);
  }
  if ( !*((_DWORD *)this[37] + 4) )
  {
    for ( k = *a2; k != a2[1] && *(_DWORD *)k != 3; k += 4 )
      ;
    if ( k != a2[1] )
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(a2, &v19, k);
  }
  return 0;
}
