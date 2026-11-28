/*
 * XREFs of ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x180279DC8
 * Callers:
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x180281DF8 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C3C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18002C76C (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002CB68 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800C7750 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1SRWExclusiveLock@@QEAA@XZ @ 0x1800C79FC (--1SRWExclusiveLock@@QEAA@XZ.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800C8434 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?Invoke@MenuSection@@QEAAJIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C865C (-Invoke@MenuSection@@QEAAJIV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801504EC (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x1801509B4 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180273DC0 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z @ 0x1802784F0 (-GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x18027C638 (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@II@Z @ 0x18027C798 (-_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV-$vector@V-$shared_ptr@VMen.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCustomizedMenuMap::SetActiveToolForMenuSection(
        AppCustomizedMenuMap *this,
        HWND a2,
        HWND a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 *v8; // rbx
  int v9; // ecx
  __int64 *v10; // rdi
  __int64 v11; // rdi
  unsigned int ItemIndexFromId; // eax
  int v13; // r14d
  __int64 v14; // rcx
  unsigned int v15; // eax
  void **AppId; // rax
  int v17; // eax
  unsigned int v18; // esi
  bool v20[8]; // [rsp+48h] [rbp-41h] BYREF
  __int64 *v21[2]; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v22[3]; // [rsp+60h] [rbp-29h] BYREF
  RTL_SRWLOCK *v23; // [rsp+78h] [rbp-11h] BYREF
  MenuSection *v24; // [rsp+80h] [rbp-9h] BYREF
  std::_Ref_count_base *v25; // [rsp+88h] [rbp-1h]
  __int64 v26; // [rsp+90h] [rbp+7h]
  _BYTE v27[32]; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]
  HWND v29; // [rsp+F0h] [rbp+67h] BYREF

  v29 = a2;
  v26 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x21Cu,
    "SetActiveToolForMenuSection: %d for section %d for 0x%08x",
    a5,
    a4,
    (_DWORD)a2);
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v23, (RTL_SRWLOCK *)this);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (__int64 **)this + 1,
    v21,
    &v29);
  v8 = v21[0];
  if ( v21[0] == *((__int64 **)this + 1) )
    goto LABEL_16;
  if ( *((HWND *)v21[0] + 4) != a3 && (!(unsigned int)IsShellFrameWindow(a3) || GetModernAppWindow(a3) != v8[4]) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x23Du,
      "Foreground window 0x%08x does not match passed in window",
      (_DWORD)a3);
LABEL_16:
    v18 = 0;
    goto LABEL_17;
  }
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v22, (__int64 **)v8 + 5);
  v20[0] = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v9, (unsigned int)v21, (unsigned int)v22, a4, (__int64)v20);
  if ( !v20[0] )
  {
LABEL_15:
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)v22);
    goto LABEL_16;
  }
  v10 = v21[0];
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v24,
    v21[0]);
  v11 = ((__int64)v10 - v22[0]) >> 4;
  ItemIndexFromId = MenuSection::GetItemIndexFromId(v24, &a5, v20);
  v13 = ItemIndexFromId;
  if ( !v20[0] )
  {
LABEL_13:
    if ( v25 )
      std::_Ref_count_base::_Decref(v25);
    goto LABEL_15;
  }
  *(__int64 *)((char *)v8 + 76) = v8[8];
  v14 = *((unsigned int *)v8 + 18);
  *((_DWORD *)v8 + 21) = v14;
  v21[0] = (__int64 *)__PAIR64__(
                        a4,
                        AppCustomizedMenuMap::_GetViewIndexFromSectionAndItemIndex(
                          v14,
                          v22,
                          (unsigned int)v11,
                          ItemIndexFromId));
  v15 = a5;
  v8[8] = (__int64)v21[0];
  *((_DWORD *)v8 + 18) = v15;
  AppId = (void **)AppCustomizedMenuMap::GetAppId((__int64)this, (__int64)v27);
  v17 = MenuSection::Invoke(*(_QWORD *)(v22[0] + 16LL * (unsigned int)v11), a5, AppId);
  v18 = v17;
  if ( v17 >= 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x237u,
      "Active Tool set to %d from Translated Section Index = %d, Item Index = %d",
      *((_DWORD *)v8 + 16),
      v11,
      v13);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x236,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v17);
  if ( v25 )
    std::_Ref_count_base::_Decref(v25);
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)v22);
LABEL_17:
  SRWExclusiveLock::~SRWExclusiveLock(&v23);
  return v18;
}
