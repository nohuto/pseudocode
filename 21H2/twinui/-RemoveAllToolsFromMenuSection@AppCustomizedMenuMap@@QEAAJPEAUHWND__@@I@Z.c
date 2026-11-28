/*
 * XREFs of ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1802790B4
 * Callers:
 *     ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z @ 0x180281764 (-RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C3C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18002C76C (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002CB68 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800C7750 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1SRWExclusiveLock@@QEAA@XZ @ 0x1800C79FC (--1SRWExclusiveLock@@QEAA@XZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801504EC (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x1801509B4 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180273DC0 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x18027C638 (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x18027D9AC (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x18027E1DC (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCustomizedMenuMap::RemoveAllToolsFromMenuSection(AppCustomizedMenuMap *this, HWND a2, int a3)
{
  struct InputDialCustomizedAppToolsInfo *v5; // rbx
  int v6; // ecx
  AppCustomizedMenuMap *v7; // rcx
  int active; // eax
  unsigned int v9; // ebx
  RTL_SRWLOCK *v11[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  std::_Ref_count_base *v13; // [rsp+48h] [rbp-28h]
  _QWORD v14[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 **v16; // [rsp+90h] [rbp+20h] BYREF
  HWND v17; // [rsp+98h] [rbp+28h] BYREF
  __int64 *v18; // [rsp+A8h] [rbp+38h] BYREF

  v17 = a2;
  v11[1] = (RTL_SRWLOCK *)-2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x202u,
    "RemoveAllToolsFromMenuSection: %d for 0x%08x",
    a3,
    (_DWORD)a2);
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)v11, (RTL_SRWLOCK *)this);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (__int64 **)this + 1,
    (__int64 **)&v16,
    &v17);
  if ( v16 == *((__int64 ***)this + 1) )
    goto LABEL_10;
  v5 = (struct InputDialCustomizedAppToolsInfo *)(v16 + 5);
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v14, v16 + 5);
  LOBYTE(v16) = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v6, (unsigned int)&v18, (unsigned int)v14, a3, (__int64)&v16);
  if ( !(_BYTE)v16 )
  {
LABEL_9:
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)v14);
LABEL_10:
    v9 = 0;
    goto LABEL_11;
  }
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v12,
    v18);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x82u,
    "Clear All Tools");
  std::vector<InputDialMenuItem>::clear(v12 + 8);
  active = AppCustomizedMenuMap::_ResetActiveToolIndex(v7, v5);
  v9 = active;
  if ( active >= 0 )
  {
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x211,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)active);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)v14);
LABEL_11:
  SRWExclusiveLock::~SRWExclusiveLock(v11);
  return v9;
}
