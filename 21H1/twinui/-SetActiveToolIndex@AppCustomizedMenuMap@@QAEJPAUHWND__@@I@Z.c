/*
 * XREFs of ?SetActiveToolIndex@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z @ 0x1029C002
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QAEJXZ @ 0x102A257D (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QAEJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@QAEAAHABV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x10299999 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$less@V-$basic_string@.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 *     ?GetTools@MenuSection@@QAEJPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029ADCD (-GetTools@MenuSection@@QAEJPAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PAUHWND__@@@Z @ 0x1029D3B8 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AAE-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_.c)
 *     ?_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AAE_NABV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPAI1@Z @ 0x1029E1CE (-_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AAE_NABV-$vector@V-$shared_ptr@VMenuSec.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ @ 0x1029F40A (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QAEIABV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1029FF94 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G_ea_1029FF94.c)
 */

void *__thiscall AppCustomizedMenuMap::SetActiveToolIndex(AppCustomizedMenuMap *this, HWND a2, unsigned int a3)
{
  _DWORD *v4; // eax
  unsigned int v5; // esi
  void *Tools; // eax
  void *v7; // esi
  InputDialAppToolsInfo *v8; // ecx
  int *v10; // eax
  InputDialAppToolsInfo *v11; // ecx
  void *AggregateMenuItemsForView; // eax
  int v13; // esi
  void **v14; // [esp-4h] [ebp-4Ch]
  unsigned int v15; // [esp+0h] [ebp-48h]
  const char *v16; // [esp+4h] [ebp-44h]
  int v17; // [esp+8h] [ebp-40h]
  int v18; // [esp+10h] [ebp-38h] BYREF
  int v19; // [esp+14h] [ebp-34h]
  int v20; // [esp+18h] [ebp-30h]
  int v21; // [esp+1Ch] [ebp-2Ch]
  int v22; // [esp+20h] [ebp-28h]
  int v23; // [esp+24h] [ebp-24h]
  InputDialMenuItem *v24[3]; // [esp+28h] [ebp-20h] BYREF
  unsigned int v25[4]; // [esp+34h] [ebp-14h] BYREF
  int v26; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(v25, a2);
  v4 = (_DWORD *)v25[0];
  if ( v25[0] == *(_DWORD *)this )
  {
    v18 = 0;
    v19 = 0;
    v26 = 1;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                  this,
                                  a2,
                                  (struct InputDialAppToolsInfo *)&v18);
    v7 = AggregateMenuItemsForView;
    if ( (int)AggregateMenuItemsForView < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        923,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        AggregateMenuItemsForView,
        v15,
        v16,
        v17);
      v8 = (InputDialAppToolsInfo *)&v18;
      goto LABEL_5;
    }
    v13 = v18;
    if ( (v19 - v18) / 120 > a3 )
      *std::map<std::wstring,int>::operator[]((int *)this + 35, (void **)this + 29) = *(_DWORD *)(120 * a3 + v13);
    v11 = (InputDialAppToolsInfo *)&v18;
    goto LABEL_15;
  }
  if ( *(_DWORD *)(v25[0] + 32) != a3 )
  {
    *(_DWORD *)(v25[0] + 44) = *(_DWORD *)(v25[0] + 32);
    v4[12] = v4[9];
    v4[13] = v4[10];
    AppCustomizedMenuMap::_GetSectionAndItemIdFromViewIndex(v4 + 5, a3, v4 + 9, v4 + 10);
    v5 = v25[0];
    *(_DWORD *)(v25[0] + 32) = a3;
    v25[0] = (*(_DWORD *)(**(_DWORD **)(v5 + 20) + 8) - *(_DWORD *)(**(_DWORD **)(v5 + 20) + 4)) / 120;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      135,
      "SetActiveToolIndex: highLightedToolIndex=%d, globalTools.size()=%d",
      a3,
      v25[0]);
    memset(v24, 0, sizeof(v24));
    v26 = 0;
    Tools = (void *)MenuSection::GetTools(**(const struct InputDialMenuItem ****)(v5 + 20), v24);
    v7 = Tools;
    if ( (int)Tools < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        906,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        Tools,
        v15,
        v16,
        v17);
      v8 = (InputDialAppToolsInfo *)v24;
LABEL_5:
      std::vector<InputDialMenuItem>::_Tidy(v8);
      return v7;
    }
    v14 = (void **)((char *)this + 116);
    if ( a3 >= v25[0] )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(v14);
    }
    else
    {
      v10 = std::map<std::wstring,int>::operator[]((int *)this + 35, v14);
      *v10 = *((_DWORD *)v24[0] + 30 * a3);
    }
    v11 = (InputDialAppToolsInfo *)v24;
LABEL_15:
    std::vector<InputDialMenuItem>::_Tidy(v11);
  }
  return 0;
}
