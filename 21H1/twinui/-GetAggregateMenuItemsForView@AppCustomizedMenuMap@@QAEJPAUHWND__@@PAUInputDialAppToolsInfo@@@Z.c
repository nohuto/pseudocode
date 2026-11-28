/*
 * XREFs of ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A
 * Callers:
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAIPAUInputDialToolInfo@@PA_N@Z @ 0x1029A781 (-GetActiveToolInfo@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAIPAUInputDialToolInfo@@PA_N@Z.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z @ 0x1029C002 (-SetActiveToolIndex@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QAEJPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x102A1E7A (-GetCurrentMenuItems@InputDialMenuStateModel@@QAEJPAV-$vector@UInputDialMenuItem@@V-$allocator@U.c)
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QAEJH@Z @ 0x102A384E (-UpdateToolIndexOnClick@InputDialMenuStateModel@@QAEJH@Z.c)
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QAEXH@Z @ 0x102A3904 (-UpdateToolIndexOnRotation@InputDialMenuStateModel@@QAEXH@Z.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z @ 0x102A4085 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z @ 0x102A5CBA (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QAE@XZ @ 0x101BB9F5 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@ABV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1027A42B (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$.c)
 *     ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x10295A08 (--$_Insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QAE@ABV01@@Z @ 0x10297C38 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ??1InputDialMenuItem@@QAE@XZ @ 0x10298C98 (--1InputDialMenuItem@@QAE@XZ.c)
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x10299310 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ?GetTools@MenuSection@@QAEJPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029ADCD (-GetTools@MenuSection@@QAEJPAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std.c)
 *     ?SetTools@MenuSection@@QAEJABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029C1F0 (-SetTools@MenuSection@@QAEJABV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AAEJAAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029C8FA (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AAEJAAV-$vector@W4InputDialMenuGlobalTool.c)
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AAEJABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PAV23@@Z @ 0x1029CAB0 (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AAEJABV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AAEJABV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1029CE97 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AAEJABV-$vector@W4InputD.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PAUHWND__@@@Z @ 0x1029D3B8 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AAE-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029D425 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@UInputDialMenuItem@@V-$alloca.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AAE_NABV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPAI1@Z @ 0x1029E22D (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AAE_NABV-$vector@V-$shared_ptr@VMenu.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AAEJAAUInputDialCustomizedAppToolsInfo@@@Z @ 0x1029F145 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AAEJAAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ @ 0x1029F40A (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@@Z @ 0x1029FD14 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G_ea_1029FD14.c)
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QAEX$$QAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x102A06A0 (-push_back@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGloba.c)
 */

void *__thiscall AppCustomizedMenuMap::GetAggregateMenuItemsForView(
        AppCustomizedMenuMap *this,
        HWND a2,
        struct InputDialAppToolsInfo *a3)
{
  struct InputDialAppToolsInfo *v4; // ebx
  _DWORD *v5; // eax
  bool v6; // cf
  void *GlobalToolsForApp; // eax
  void *active; // esi
  const struct InputDialMenuItem *v9; // esi
  int v10; // edi
  void *Tools; // eax
  InputDialMenuItem *j; // esi
  InputDialMenuItem *v13; // eax
  void **v14; // esi
  int v15; // edx
  AppCustomizedMenuMap *v16; // ecx
  _DWORD *k; // esi
  _DWORD *v18; // ecx
  AppCustomizedMenuMap *v19; // edx
  int v20; // eax
  volatile signed __int32 *v21; // ecx
  int v22; // eax
  AppCustomizedMenuMap *v23; // edi
  int v24; // edx
  unsigned int i; // eax
  int v27; // [esp-Ch] [ebp-BCh]
  int v28; // [esp-4h] [ebp-B4h]
  _DWORD *v29; // [esp-4h] [ebp-B4h]
  unsigned int v30; // [esp+0h] [ebp-B0h]
  const char *v31; // [esp+4h] [ebp-ACh]
  int v32; // [esp+8h] [ebp-A8h]
  _BYTE v33[4]; // [esp+28h] [ebp-88h] BYREF
  _BYTE v34[4]; // [esp+2Ch] [ebp-84h] BYREF
  int v35; // [esp+30h] [ebp-80h] BYREF
  int v36; // [esp+34h] [ebp-7Ch]
  int v37; // [esp+38h] [ebp-78h]
  int v38; // [esp+3Ch] [ebp-74h]
  int v39; // [esp+40h] [ebp-70h]
  int v40; // [esp+44h] [ebp-6Ch]
  struct InputDialMenuItem *v41; // [esp+48h] [ebp-68h] BYREF
  int v42; // [esp+4Ch] [ebp-64h]
  int v43; // [esp+50h] [ebp-60h]
  int v44; // [esp+54h] [ebp-5Ch] BYREF
  int v45; // [esp+58h] [ebp-58h]
  int v46; // [esp+5Ch] [ebp-54h] BYREF
  _DWORD *v47[3]; // [esp+60h] [ebp-50h] BYREF
  int v48; // [esp+6Ch] [ebp-44h] BYREF
  const struct InputDialMenuItem *v49; // [esp+70h] [ebp-40h] BYREF
  const struct InputDialMenuItem *v50; // [esp+74h] [ebp-3Ch]
  int v51; // [esp+78h] [ebp-38h]
  void *v52[3]; // [esp+7Ch] [ebp-34h] BYREF
  InputDialMenuItem *v53; // [esp+88h] [ebp-28h] BYREF
  InputDialMenuItem *v54; // [esp+8Ch] [ebp-24h]
  int v55; // [esp+90h] [ebp-20h]
  unsigned int v56; // [esp+94h] [ebp-1Ch] BYREF
  AppCustomizedMenuMap *v57; // [esp+98h] [ebp-18h] BYREF
  int v58; // [esp+ACh] [ebp-4h]
  int retaddr; // [esp+B4h] [ebp+4h]

  v57 = this;
  v4 = a3;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    212,
    "GetAggregateMenuItemsForView: for 0x%08x",
    a2);
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  if ( a3 != (struct InputDialAppToolsInfo *)&v35 )
  {
    std::vector<InputDialMenuItem>::_Tidy(a3);
    *(_DWORD *)a3 = 0;
    *((_DWORD *)a3 + 1) = 0;
    *((_DWORD *)a3 + 2) = 0;
    v35 = 0;
    v36 = 0;
    v37 = 0;
  }
  *((_DWORD *)a3 + 3) = v38;
  *((_BYTE *)a3 + 16) = v39;
  *((_DWORD *)a3 + 5) = v40;
  std::vector<InputDialMenuItem>::_Tidy((InputDialAppToolsInfo *)&v35);
  v46 = -1;
  *((_BYTE *)a3 + 16) = 1;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v5 = (_DWORD *)((char *)this + 116);
  v58 = 1;
  v6 = *((_DWORD *)this + 34) < 8u;
  v48 = (int)this + 116;
  if ( !v6 )
    v5 = (_DWORD *)*v5;
  GlobalToolsForApp = (void *)AppCustomizedMenuMap::_GetGlobalToolsForApp(v5, &v46, &v49);
  active = GlobalToolsForApp;
  if ( (int)GlobalToolsForApp < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      732,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      GlobalToolsForApp,
      v30,
      v31,
      v32);
    goto LABEL_58;
  }
  v9 = v49;
  v56 = (v50 - v49) / 120;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    222,
    "GetAggregateMenuItemsForView: globalItems.size()=%d",
    v56);
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(&v44, a2);
  v10 = v44;
  if ( v44 == *(_DWORD *)v57 )
  {
    std::vector<InputDialMenuItem>::operator=((InputDialMenuItem **)a3, &v49);
    v23 = v57;
    v29 = (_DWORD *)v48;
    *((_DWORD *)a3 + 3) = 0;
    std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::find(
      (int *)v23 + 35,
      &v57,
      v29);
    if ( v57 == *((AppCustomizedMenuMap **)v23 + 35) )
    {
      v24 = v46;
      v45 = v46;
    }
    else
    {
      v24 = *((_DWORD *)v57 + 10);
      v45 = v24;
      if ( v9 == v50 )
        goto LABEL_47;
      do
      {
        if ( v24 == *(_DWORD *)v9 )
          break;
        v9 = (const struct InputDialMenuItem *)((char *)v9 + 120);
      }
      while ( v9 != v50 );
      if ( v9 == v50 )
      {
LABEL_47:
        v45 = v46;
        std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
          v33,
          v57);
        v24 = v45;
      }
      v9 = v49;
    }
    for ( i = 0; i < v56; ++i )
    {
      if ( v24 == *(_DWORD *)v9 )
      {
        *((_DWORD *)a3 + 3) = i;
        break;
      }
      v9 = (const struct InputDialMenuItem *)((char *)v9 + 120);
    }
  }
  else
  {
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v47, (_DWORD **)(v44 + 20));
    memset(v52, 0, sizeof(v52));
    v53 = 0;
    v54 = 0;
    v55 = 0;
    LOBYTE(v58) = 4;
    Tools = (void *)MenuSection::GetTools(&v53);
    active = Tools;
    if ( (int)Tools < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        756,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        Tools,
        v30,
        v31,
        v32);
      std::vector<InputDialMenuItem>::_Tidy((InputDialAppToolsInfo *)&v53);
LABEL_10:
      std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v47);
      goto LABEL_58;
    }
    for ( j = v53; j != v54; j = (InputDialMenuItem *)((char *)j + 120) )
    {
      LOBYTE(v58) = 5;
      v56 = *(_DWORD *)j;
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(&v56);
      v58 = 4;
    }
    v13 = v53;
    v14 = (void **)v53;
    if ( v53 != v54 )
    {
      do
      {
        InputDialMenuItem::~InputDialMenuItem(v14);
        v14 += 30;
      }
      while ( v14 != (void **)v54 );
      v4 = a3;
      v13 = v53;
    }
    v54 = v13;
    active = (void *)AppCustomizedMenuMap::_AddPerAppCustomTools(&v49, &v53);
    if ( (int)active < 0 )
    {
      v15 = 769;
      goto LABEL_19;
    }
    active = (void *)AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(v52);
    if ( (int)active < 0 )
    {
      v15 = 770;
      goto LABEL_19;
    }
    active = (void *)AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(v52, &v53);
    if ( (int)active < 0 )
    {
      v15 = 772;
      goto LABEL_19;
    }
    MenuSection::SetTools(&v53);
    active = (void *)AppCustomizedMenuMap::_ResetActiveToolIndex(
                       v16,
                       (struct InputDialCustomizedAppToolsInfo *)(v10 + 20));
    if ( (int)active < 0 )
    {
      v15 = 780;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        v15,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        active,
        v30,
        v31,
        v32);
      std::vector<InputDialMenuItem>::_Tidy((InputDialAppToolsInfo *)&v53);
      if ( v52[0] )
        operator delete(v52[0]);
      goto LABEL_10;
    }
    for ( k = v47[0]; k != v47[1]; k += 2 )
    {
      v41 = 0;
      v42 = 0;
      v43 = 0;
      LOBYTE(v58) = 7;
      MenuSection::GetTools(&v41);
      LOBYTE(v58) = 8;
      std::vector<InputDialMenuItem>::_Insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(
        (InputDialMenuItem **)v4,
        *((_DWORD *)v4 + 1),
        v41,
        v42,
        v48);
      v58 = 4;
      std::vector<InputDialMenuItem>::_Tidy((InputDialAppToolsInfo *)&v41);
    }
    if ( (*((_DWORD *)v4 + 1) - *(_DWORD *)v4) / 120 )
    {
      v27 = *(_DWORD *)(v10 + 32);
      v57 = (AppCustomizedMenuMap *)(v10 + 32);
      if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(v47, v27, &v48, v34) && v48 )
      {
        v20 = *(_DWORD *)(v10 + 20);
        v21 = *(volatile signed __int32 **)(v20 + 8 * v48 + 4);
        v22 = *(_DWORD *)(v20 + 8 * v48);
        if ( v21 )
          _InterlockedIncrement(v21 + 1);
        *((_DWORD *)v4 + 5) = *(_DWORD *)(v22 + 28);
        *((_BYTE *)v4 + 16) = 0;
        if ( v21 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v21);
      }
      v19 = v57;
    }
    else
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        28,
        "GetAggregateMenuItemsForView: All Tools have been removed, reset to global defaults");
      std::vector<InputDialMenuItem>::operator=((InputDialMenuItem **)v4, &v49);
      MenuSection::SetTools(&v49);
      v18 = (_DWORD *)v44;
      v19 = (AppCustomizedMenuMap *)(v44 + 32);
      *(_DWORD *)(v44 + 32) = 0;
      v18[9] = 0;
      v18[10] = 0;
      v18[11] = 0;
      v18[12] = 0;
      v18[13] = 0;
    }
    v28 = *(_DWORD *)v19;
    *((_DWORD *)v4 + 3) = *(_DWORD *)v19;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      49,
      "GetAggregateMenuItemsForView: Found custom App Items: toolList.size()=%d, activeToolIndex=%d",
      (*((_DWORD *)v4 + 1) - *(_DWORD *)v4) / 120,
      v28);
    std::vector<InputDialMenuItem>::_Tidy((InputDialAppToolsInfo *)&v53);
    if ( v52[0] )
      operator delete(v52[0]);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v47);
  }
  if ( *((_DWORD *)v4 + 3) >= (unsigned int)((*((_DWORD *)v4 + 1) - *(_DWORD *)v4) / 120) )
    *((_DWORD *)v4 + 3) = 0;
  active = 0;
LABEL_58:
  std::vector<InputDialMenuItem>::_Tidy((InputDialAppToolsInfo *)&v49);
  return active;
}
