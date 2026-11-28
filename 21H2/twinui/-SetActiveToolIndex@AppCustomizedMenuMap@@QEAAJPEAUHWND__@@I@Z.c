/*
 * XREFs of ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18027A068
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x180281EBC (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C3C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800C7750 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1SRWExclusiveLock@@QEAA@XZ @ 0x1800C79FC (--1SRWExclusiveLock@@QEAA@XZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@QEAAAEAH$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800C7A88 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$less@V-$basic_string@.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800C8434 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ @ 0x18017B9E8 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@QEAA@XZ.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180277470 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180278568 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x18027BD58 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 *     ?_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x18027C674 (-_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMenuS.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18027DDD0 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18027EE88 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_18027EE88.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall AppCustomizedMenuMap::SetActiveToolIndex(RTL_SRWLOCK *this, HWND a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  char v6; // r15
  int v7; // ecx
  RTL_SRWLOCK *v8; // rbx
  __int64 v9; // r13
  int Tools; // eax
  unsigned int v11; // ebx
  __int64 AppId; // rax
  _DWORD *v14; // rbx
  int AggregateMenuItemsForView; // eax
  __int64 v16; // rax
  _DWORD *v17; // rbx
  RTL_SRWLOCK *v18; // [rsp+38h] [rbp-49h] BYREF
  RTL_SRWLOCK *v19; // [rsp+40h] [rbp-41h] BYREF
  __int128 v20; // [rsp+48h] [rbp-39h] BYREF
  __int128 v21; // [rsp+58h] [rbp-29h]
  __int64 v22; // [rsp+68h] [rbp-19h]
  __int64 v23; // [rsp+70h] [rbp-11h]
  void *v24[4]; // [rsp+78h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v23 = -2LL;
  v3 = a3;
  v6 = 0;
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v19, this);
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &v18, a2);
  v8 = v18;
  if ( v18 == this[1].Ptr )
  {
    v6 = 1;
  }
  else if ( LODWORD(v18[8].Ptr) != (_DWORD)v3 )
  {
    *(RTL_SRWLOCK *)((char *)v18 + 76) = v18[8];
    HIDWORD(v8[10].Ptr) = v8[9].Ptr;
    AppCustomizedMenuMap::_GetSectionAndItemIdFromViewIndex(v7, (_DWORD)v8 + 40, v3, (_DWORD)v8 + 68, (__int64)&v8[9]);
    LODWORD(v8[8].Ptr) = v3;
    v9 = (*(_QWORD *)(*(_QWORD *)v8[5].Ptr + 16LL) - *(_QWORD *)(*(_QWORD *)v8[5].Ptr + 8LL)) / 168LL;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x484u,
      "SetActiveToolIndex: highLightedToolIndex=%d, globalTools.size()=%d",
      v3,
      v9);
    v20 = 0LL;
    *(_QWORD *)&v21 = 0LL;
    Tools = MenuSection::GetTools(*(_QWORD *)v8[5].Ptr, (__int64)&v20);
    v11 = Tools;
    if ( Tools < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x487,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)Tools);
      std::vector<InputDialMenuItem>::_Tidy(&v20);
      SRWExclusiveLock::~SRWExclusiveLock(&v19);
      return v11;
    }
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v18, this + 34);
    AppId = AppCustomizedMenuMap::GetAppId((__int64)this, (__int64)v24);
    if ( (unsigned int)v3 >= (unsigned int)v9 )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::erase(
        &this[35],
        AppId);
    }
    else
    {
      v14 = (_DWORD *)(v20 + 168 * v3);
      *(_DWORD *)std::map<std::wstring,int>::operator[](&this[35].Ptr, AppId) = *v14;
    }
    std::pair<std::wstring,int>::~pair<std::wstring,int>(v24);
    SRWExclusiveLock::~SRWExclusiveLock(&v18);
    std::vector<InputDialMenuItem>::_Tidy(&v20);
  }
  SRWExclusiveLock::~SRWExclusiveLock(&v19);
  if ( v6 )
  {
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                  (AppCustomizedMenuMap *)this,
                                  a2,
                                  (struct InputDialAppToolsInfo *)&v20);
    v11 = AggregateMenuItemsForView;
    if ( AggregateMenuItemsForView < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4A3,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)AggregateMenuItemsForView);
      std::vector<InputDialMenuItem>::_Tidy(&v20);
      return v11;
    }
    if ( (*((_QWORD *)&v20 + 1) - (_QWORD)v20) / 168LL > v3 )
    {
      SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v18, this + 34);
      v16 = AppCustomizedMenuMap::GetAppId((__int64)this, (__int64)v24);
      v17 = (_DWORD *)(v20 + 168 * v3);
      *(_DWORD *)std::map<std::wstring,int>::operator[](&this[35].Ptr, v16) = *v17;
      std::pair<std::wstring,int>::~pair<std::wstring,int>(v24);
      SRWExclusiveLock::~SRWExclusiveLock(&v18);
    }
    std::vector<InputDialMenuItem>::_Tidy(&v20);
  }
  return 0LL;
}
