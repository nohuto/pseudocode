/*
 * XREFs of ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180277470
 * Callers:
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z @ 0x180277380 (-GetActiveToolInfo@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAIPEAUInputDialToolInfo@@PEA_N@Z.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18027A068 (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802815BC (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z @ 0x1802839A8 (-UpdateToolIndexOnClick@InputDialMenuStateModel@@QEAAJH@Z.c)
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z @ 0x180283AC8 (-UpdateToolIndexOnRotation@InputDialMenuStateModel@@QEAAXH@Z.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x18028442C (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x180285B1C (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C3C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x18002C794 (--9-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@UInputDialCusto.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x18002C7A8 (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@UInputDialCusto.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009E014 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_b2b20c1365c94771b11f44e11ef09683___ @ 0x1800C7620 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_InputDialMenuItem_______l.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800C7750 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800C77A8 (--0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1SRWExclusiveLock@@QEAA@XZ @ 0x1800C79FC (--1SRWExclusiveLock@@QEAA@XZ.c)
 *     ??1SRWSharedLock@@QEAA@XZ @ 0x1800C7A08 (--1SRWSharedLock@@QEAA@XZ.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800C8434 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800C88F0 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@details@wil@@QEAA_NXZ @ 0x1800C8DC0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801504EC (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x180150994 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ @ 0x18017B9E8 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@QEAA@XZ.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x180250038 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIAudioSessionManager2@@@WRL@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180253D70 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$C.c)
 *     ?size@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEBA_KXZ @ 0x18026D9D8 (-size@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEBA_KXZ.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V21@1@Z @ 0x180272BF8 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@s.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180273DC0 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ??1?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x180274D50 (--1-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ??1InputDialCustomizedAppToolsInfo@@QEAA@XZ @ 0x180274D68 (--1InputDialCustomizedAppToolsInfo@@QEAA@XZ.c)
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802756C0 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@$$QEAV01.c)
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180275714 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180278568 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18027A488 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18027AF64 (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x18027B1DC (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x18027B65C (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x18027BD58 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x18027C704 (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x18027D9AC (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18027DDD0 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?end@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@XZ @ 0x18027DF9C (-end@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$l.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x18027E1DC (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 *     ?end@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@2@XZ @ 0x18027E33C (-end@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@@Z @ 0x18027EB7C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_18027EB7C.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall AppCustomizedMenuMap::GetAggregateMenuItemsForView(
        AppCustomizedMenuMap *this,
        HWND a2,
        struct InputDialAppToolsInfo *a3)
{
  __int64 AppId; // rax
  int GlobalToolsForApp; // eax
  unsigned int v8; // ebx
  unsigned __int64 v9; // rdi
  char v10; // di
  _QWORD *v11; // rax
  int Tools; // eax
  RTL_SRWLOCK *v13; // rbx
  const char *v14; // r9
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  bool v20; // r15
  RTL_SRWLOCK *v21; // rbx
  _QWORD *v22; // r12
  AppCustomizedMenuMap *v23; // rcx
  int active; // eax
  int v25; // edi
  RTL_SRWLOCK *v26; // rdi
  struct InputDialMenuItem **v27; // rax
  __int64 *v28; // r8
  const char *v29; // r9
  int v30; // ecx
  int v31; // eax
  int v32; // r9d
  __int64 v33; // rax
  __int64 *v34; // r14
  __int64 v35; // rbx
  _QWORD *v36; // rax
  _DWORD **v37; // rax
  _DWORD **v38; // r8
  _QWORD *v39; // rax
  unsigned __int64 v40; // rax
  unsigned int v41; // r9d
  __int64 v42; // rcx
  _QWORD *v43; // rax
  RTL_SRWLOCK *v44; // rbx
  _QWORD *v45; // r15
  __int64 v46; // rdx
  RTL_SRWLOCK *v47; // rdi
  const char *v48; // r9
  __int64 v49; // rcx
  __int64 v50; // rcx
  AppCustomizedMenuMap *v51; // rcx
  RTL_SRWLOCK *i; // rdi
  struct InputDialMenuItem **v53; // rax
  __int64 *v54; // r8
  const char *v55; // r9
  int v56; // ecx
  int v57; // eax
  int v58; // r9d
  __int64 v59; // rax
  __int64 *v60; // r14
  __int64 v61; // rbx
  _QWORD *v62; // rax
  _DWORD **v63; // rax
  _DWORD **v64; // r8
  _QWORD *v65; // rax
  unsigned int v66; // ecx
  __int64 v67; // rax
  __int64 result; // rax
  __int64 v69; // [rsp+30h] [rbp-118h] BYREF
  RTL_SRWLOCK *v70; // [rsp+38h] [rbp-110h] BYREF
  RTL_SRWLOCK *v71; // [rsp+40h] [rbp-108h] BYREF
  _QWORD v72[2]; // [rsp+48h] [rbp-100h] BYREF
  int v73; // [rsp+58h] [rbp-F0h] BYREF
  RTL_SRWLOCK *v74; // [rsp+60h] [rbp-E8h] BYREF
  __int128 v75; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v76; // [rsp+78h] [rbp-D0h]
  __int128 v77; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v78; // [rsp+90h] [rbp-B8h]
  __int128 v79; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v80; // [rsp+A8h] [rbp-A0h]
  _QWORD v81[3]; // [rsp+B0h] [rbp-98h] BYREF
  _BYTE v82[8]; // [rsp+C8h] [rbp-80h] BYREF
  _QWORD v83[2]; // [rsp+D0h] [rbp-78h] BYREF
  __int128 v84; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v85; // [rsp+F0h] [rbp-58h]
  __int128 v86; // [rsp+F8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v83[1] = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x327u,
    "GetAggregateMenuItemsForView: for 0x%08x",
    (_DWORD)a2);
  v86 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  std::vector<InputDialMenuItem>::operator=(a3, &v84);
  *((_DWORD *)a3 + 6) = v86;
  *((_BYTE *)a3 + 28) = BYTE4(v86);
  *((_QWORD *)a3 + 4) = *((_QWORD *)&v86 + 1);
  std::vector<InputDialMenuItem>::_Tidy(&v84);
  *((_BYTE *)a3 + 28) = 1;
  v73 = -1;
  v79 = 0LL;
  v80 = 0LL;
  AppId = AppCustomizedMenuMap::GetAppId((__int64)this, (__int64)&v84);
  GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp((__int64)this, AppId, (__int64)&v73, (__int64)&v79);
  v8 = GlobalToolsForApp;
  if ( GlobalToolsForApp < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32F,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)GlobalToolsForApp);
    goto LABEL_87;
  }
  v9 = std::vector<InputDialMenuItem>::size(&v79);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x330u,
    "GetAggregateMenuItemsForView: globalItems.size()=%d",
    v9);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::GetImpl'::`2'::impl) )
  {
    v10 = 0;
    v77 = 0LL;
    v78 = 0LL;
    v75 = 0LL;
    v76 = 0LL;
    SRWSharedLock::SRWSharedLock((SRWSharedLock *)&v71, this);
    AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &v70, a2);
    v11 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                      (char *)this + 8,
                      &v74);
    if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
           &v70,
           v11) )
    {
      v10 = 1;
      std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(&v84, (__int64 **)&v70[5]);
      Tools = MenuSection::GetTools(*(_QWORD *)v84, &v75);
      v8 = Tools;
      if ( Tools < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x345,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)Tools);
        InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((__int64)&v84);
        SRWSharedLock::~SRWSharedLock((SRWSharedLock *)&v71);
LABEL_7:
        std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
        std::vector<HWND__ *>::_Tidy((__int64)&v77);
        goto LABEL_87;
      }
      InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((__int64)&v84);
    }
    SRWSharedLock::~SRWSharedLock((SRWSharedLock *)&v71);
    if ( !v10 )
      goto LABEL_36;
    std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
      &v75,
      &v71);
    std::vector<std::shared_ptr<MenuSection>>::end(&v75, &v70);
    v13 = v71;
    while ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
              &v71,
              &v70) )
    {
      try
      {
        LODWORD(v69) = v13->Ptr;
        std::vector<int>::push_back((__int64 *)&v77, (unsigned int *)&v69);
        v13 += 21;
        v71 = v13;
      }
      catch ( ... )
      {
        LODWORD(v69) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0x35A,
                         (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                         v14);
        goto LABEL_13;
      }
    }
    std::vector<InputDialMenuItem>::clear(&v75);
    v16 = AppCustomizedMenuMap::_AddPerAppCustomTools(v15, &v79, &v75);
    v8 = v16;
    if ( v16 < 0 )
    {
      v17 = 863LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_7;
    }
    v16 = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(this, &v77);
    v8 = v16;
    if ( v16 < 0 )
    {
      v17 = 864LL;
      goto LABEL_17;
    }
    v16 = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(v18, &v77, &v75);
    v8 = v16;
    if ( v16 < 0 )
    {
      v17 = 866LL;
      goto LABEL_17;
    }
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v70, (RTL_SRWLOCK *)this);
    AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &v71, a2);
    v19 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                      (char *)this + 8,
                      &v74);
    v20 = std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
            &v71,
            v19);
    if ( v20 )
    {
      v21 = v71;
      std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v81, (__int64 **)&v71[5]);
      v22 = (_QWORD *)v81[0];
      MenuSection::SetTools(*(_QWORD *)v81[0], &v75);
      active = AppCustomizedMenuMap::_ResetActiveToolIndex(v23, (struct InputDialCustomizedAppToolsInfo *)&v21[5]);
      v25 = active;
      if ( active < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x375,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)active);
        InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((__int64)v81);
        SRWExclusiveLock::~SRWExclusiveLock(&v70);
        std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
        std::vector<HWND__ *>::_Tidy((__int64)&v77);
LABEL_25:
        v8 = v25;
        goto LABEL_87;
      }
      std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
        v81,
        &v71);
      std::vector<std::shared_ptr<MenuSection>>::end(v81, &v74);
      v26 = v71;
      while ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
                &v71,
                &v74) )
      {
        v84 = 0LL;
        v85 = 0LL;
        MenuSection::GetTools(v26->Ptr, &v84);
        std::vector<std::shared_ptr<MenuSection>>::end(a3, &v69);
        std::vector<std::shared_ptr<MenuSection>>::end(&v84, v83);
        v27 = (struct InputDialMenuItem **)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                                             &v84,
                                             v82);
        try
        {
          std::vector<InputDialMenuItem>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(
            (InputDialMenuItem **)a3,
            v72,
            v69,
            *v27,
            *v28);
          std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
          v26 += 2;
          v71 = v26;
        }
        catch ( ... )
        {
          LODWORD(v69) = wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x380,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v29);
          std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
          InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((__int64)v81);
          SRWExclusiveLock::~SRWExclusiveLock(&v70);
LABEL_13:
          std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
          std::vector<HWND__ *>::_Tidy((__int64)&v77);
          goto LABEL_14;
        }
      }
      if ( std::vector<InputDialMenuItem>::size(a3) )
      {
        if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                                v30,
                                (unsigned int)v81,
                                v21[8].Ptr,
                                (unsigned int)&v69,
                                (__int64)&v74)
          && (_DWORD)v69 )
        {
          std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
            v72,
            (__int64 *)v21[5].Ptr + 2 * (unsigned int)v69);
          *((_QWORD *)a3 + 4) = *(_QWORD *)(v72[0] + 56LL);
          *((_BYTE *)a3 + 28) = 0;
          std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)v72);
        }
      }
      else
      {
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          0x385u,
          "GetAggregateMenuItemsForView: All Tools have been removed, reset to global defaults");
        std::vector<InputDialMenuItem>::operator=((__int64)a3, (struct InputDialMenuItem **)&v79);
        MenuSection::SetTools(*v22, &v79);
        v21[8].Ptr = 0LL;
        LODWORD(v21[9].Ptr) = 0;
        v72[0] = 0LL;
        *(PVOID *)((char *)&v21[9].Ptr + 4) = 0LL;
        HIDWORD(v21[10].Ptr) = 0;
      }
      *((_DWORD *)a3 + 6) = v21[8].Ptr;
      v31 = std::vector<InputDialMenuItem>::size(a3);
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x39Au,
        "GetAggregateMenuItemsForView: Found custom App Items: toolList.size()=%d, activeToolIndex=%d",
        v31,
        v32);
      InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((__int64)v81);
    }
    SRWExclusiveLock::~SRWExclusiveLock(&v70);
    if ( !v20 )
    {
LABEL_36:
      std::vector<InputDialMenuItem>::operator=((__int64)a3, (struct InputDialMenuItem **)&v79);
      *((_DWORD *)a3 + 6) = 0;
      SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v71, (RTL_SRWLOCK *)this + 34);
      v33 = AppCustomizedMenuMap::GetAppId((__int64)this, (__int64)&v84);
      v34 = (__int64 *)((char *)this + 280);
      v35 = *std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::WRL::ComPtr<IAudioSessionManager2>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IAudioSessionManager2>>>,0>>::find(
               v34,
               v72,
               v33);
      v70 = (RTL_SRWLOCK *)v35;
      std::pair<std::wstring,int>::~pair<std::wstring,int>((void **)&v84);
      v36 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                        v34,
                        v72);
      if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
             &v70,
             v36) )
      {
        LODWORD(v69) = *(_DWORD *)(v35 + 64);
        std::vector<std::shared_ptr<MenuSection>>::end(&v79, v72);
        v37 = (_DWORD **)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                           &v79,
                           v82);
        std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_b2b20c1365c94771b11f44e11ef09683___(
          &v70,
          *v37,
          *v38,
          &v69);
        v39 = (_QWORD *)std::vector<std::shared_ptr<MenuSection>>::end(&v79, v72);
        if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator==(
               &v70,
               v39) )
        {
          LODWORD(v69) = v73;
          std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
            v34,
            v72,
            v35);
        }
      }
      else
      {
        LODWORD(v69) = v73;
      }
      SRWExclusiveLock::~SRWExclusiveLock(&v71);
      v40 = std::vector<InputDialMenuItem>::size(&v79);
      if ( v40 )
      {
        v42 = 0LL;
        while ( (_DWORD)v69 != *(_DWORD *)(168 * v42 + v79) )
        {
          v42 = ++v41;
          if ( v41 >= v40 )
            goto LABEL_46;
        }
        *((_DWORD *)a3 + 6) = v41;
      }
    }
LABEL_46:
    std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
    std::vector<HWND__ *>::_Tidy((__int64)&v77);
LABEL_84:
    if ( *((unsigned int *)a3 + 6) >= (unsigned __int64)std::vector<InputDialMenuItem>::size(a3) )
      *((_DWORD *)a3 + 6) = 0;
    v8 = 0;
    goto LABEL_87;
  }
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v71, (RTL_SRWLOCK *)this);
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &v70, a2);
  v43 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                    (char *)this + 8,
                    v72);
  if ( !std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
          &v70,
          v43) )
  {
    std::vector<InputDialMenuItem>::operator=((__int64)a3, (struct InputDialMenuItem **)&v79);
    *((_DWORD *)a3 + 6) = 0;
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v74, (RTL_SRWLOCK *)this + 34);
    v59 = AppCustomizedMenuMap::GetAppId((__int64)this, (__int64)&v84);
    v60 = (__int64 *)((char *)this + 280);
    v61 = *std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::WRL::ComPtr<IAudioSessionManager2>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IAudioSessionManager2>>>,0>>::find(
             v60,
             v72,
             v59);
    v70 = (RTL_SRWLOCK *)v61;
    std::pair<std::wstring,int>::~pair<std::wstring,int>((void **)&v84);
    v62 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                      v60,
                      v72);
    if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
           &v70,
           v62) )
    {
      LODWORD(v69) = *(_DWORD *)(v61 + 64);
      std::vector<std::shared_ptr<MenuSection>>::end(&v79, v72);
      v63 = (_DWORD **)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                         &v79,
                         v82);
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_b2b20c1365c94771b11f44e11ef09683___(
        &v70,
        *v63,
        *v64,
        &v69);
      v65 = (_QWORD *)std::vector<std::shared_ptr<MenuSection>>::end(&v79, v72);
      if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator==(
             &v70,
             v65) )
      {
        LODWORD(v69) = v73;
        std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
          v60,
          v72,
          v61);
      }
    }
    else
    {
      LODWORD(v69) = v73;
    }
    SRWExclusiveLock::~SRWExclusiveLock(&v74);
    v66 = 0;
    if ( v9 )
    {
      v67 = 0LL;
      while ( (_DWORD)v69 != *(_DWORD *)(168 * v67 + v79) )
      {
        v67 = ++v66;
        if ( v66 >= v9 )
          goto LABEL_83;
      }
      *((_DWORD *)a3 + 6) = v66;
    }
LABEL_83:
    SRWExclusiveLock::~SRWExclusiveLock(&v71);
    goto LABEL_84;
  }
  v44 = v70;
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v81, (__int64 **)&v70[5]);
  v77 = 0LL;
  v78 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v45 = (_QWORD *)v81[0];
  v25 = MenuSection::GetTools(*(_QWORD *)v81[0], &v75);
  if ( v25 < 0 )
  {
    v46 = 997LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v46,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)v25);
    std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
    std::vector<HWND__ *>::_Tidy((__int64)&v77);
    InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((__int64)v81);
    SRWExclusiveLock::~SRWExclusiveLock(&v71);
    goto LABEL_25;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
    &v75,
    &v70);
  std::vector<std::shared_ptr<MenuSection>>::end(&v75, &v74);
  v47 = v70;
  while ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
            &v70,
            &v74) )
  {
    try
    {
      LODWORD(v69) = v47->Ptr;
      std::vector<int>::push_back((__int64 *)&v77, (unsigned int *)&v69);
      v47 += 21;
      v70 = v47;
    }
    catch ( ... )
    {
      LODWORD(v69) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x3ED,
                       (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                       v48);
      goto LABEL_54;
    }
  }
  std::vector<InputDialMenuItem>::clear(&v75);
  v25 = AppCustomizedMenuMap::_AddPerAppCustomTools(v49, &v79, &v75);
  if ( v25 < 0 )
  {
    v46 = 1010LL;
    goto LABEL_50;
  }
  v25 = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(this, &v77);
  if ( v25 < 0 )
  {
    v46 = 1011LL;
    goto LABEL_50;
  }
  v25 = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(v50, &v77, &v75);
  if ( v25 < 0 )
  {
    v46 = 1013LL;
    goto LABEL_50;
  }
  MenuSection::SetTools(*v45, &v75);
  v25 = AppCustomizedMenuMap::_ResetActiveToolIndex(v51, (struct InputDialCustomizedAppToolsInfo *)&v44[5]);
  if ( v25 < 0 )
  {
    v46 = 1021LL;
    goto LABEL_50;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
    v81,
    &v70);
  std::vector<std::shared_ptr<MenuSection>>::end(v81, &v74);
  for ( i = v70; ; v70 = i )
  {
    if ( !std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
            &v70,
            &v74) )
    {
      if ( std::vector<InputDialMenuItem>::size(a3) )
      {
        if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                                v56,
                                (unsigned int)v81,
                                v44[8].Ptr,
                                (unsigned int)&v69,
                                (__int64)&v74)
          && (_DWORD)v69 )
        {
          std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
            v72,
            (__int64 *)v44[5].Ptr + 2 * (unsigned int)v69);
          *((_QWORD *)a3 + 4) = *(_QWORD *)(v72[0] + 56LL);
          *((_BYTE *)a3 + 28) = 0;
          std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)v72);
        }
      }
      else
      {
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          0x40Du,
          "GetAggregateMenuItemsForView: All Tools have been removed, reset to global defaults");
        std::vector<InputDialMenuItem>::operator=((__int64)a3, (struct InputDialMenuItem **)&v79);
        MenuSection::SetTools(*v45, &v79);
        v44[8].Ptr = 0LL;
        LODWORD(v44[9].Ptr) = 0;
        v72[0] = 0LL;
        *(PVOID *)((char *)&v44[9].Ptr + 4) = 0LL;
        HIDWORD(v44[10].Ptr) = 0;
      }
      *((_DWORD *)a3 + 6) = v44[8].Ptr;
      v57 = std::vector<InputDialMenuItem>::size(a3);
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x422u,
        "GetAggregateMenuItemsForView: Found custom App Items: toolList.size()=%d, activeToolIndex=%d",
        v57,
        v58);
      std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
      std::vector<HWND__ *>::_Tidy((__int64)&v77);
      InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((__int64)v81);
      goto LABEL_83;
    }
    v84 = 0LL;
    v85 = 0LL;
    MenuSection::GetTools(i->Ptr, &v84);
    std::vector<std::shared_ptr<MenuSection>>::end(a3, &v69);
    try
    {
      std::vector<std::shared_ptr<MenuSection>>::end(&v84, v72);
      v53 = (struct InputDialMenuItem **)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                                           &v84,
                                           v82);
      std::vector<InputDialMenuItem>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>>(
        (InputDialMenuItem **)a3,
        v83,
        v69,
        *v53,
        *v54);
    }
    catch ( ... )
    {
      LODWORD(v69) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x408,
                       (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                       v55);
      std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
LABEL_54:
      std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
      std::vector<HWND__ *>::_Tidy((__int64)&v77);
      InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((__int64)v81);
      SRWExclusiveLock::~SRWExclusiveLock(&v71);
LABEL_14:
      v8 = v69;
LABEL_87:
      std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
      result = v8;
    }
    std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
    i += 2;
  }
}
