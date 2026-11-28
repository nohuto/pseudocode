/*
 * XREFs of ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x180274C28
 * Callers:
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z @ 0x18027E5DC (-AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z.c)
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x18027E824 (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAcce.c)
 *     ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z @ 0x18027EDC4 (-AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C080 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002C7D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18014E62C (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18014EAF4 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18026B9BC (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180271EF4 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z @ 0x180274B24 (-AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x18027A354 (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x18027B6CC (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::AddToolToMenuSection(
        AppCustomizedMenuMap *this,
        HWND a2,
        int a3,
        unsigned int a4,
        const struct InputDialMenuItem *a5)
{
  const struct InputDialMenuItem *v8; // rsi
  struct InputDialCustomizedAppToolsInfo *v9; // rdi
  int v10; // ecx
  int active; // eax
  AppCustomizedMenuMap *v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rdx
  MenuSection *v16; // [rsp+40h] [rbp-30h] BYREF
  std::_Ref_count_base *v17; // [rsp+48h] [rbp-28h]
  __int64 v18; // [rsp+50h] [rbp-20h]
  _QWORD v19[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 v21; // [rsp+A0h] [rbp+30h] BYREF
  HWND v22; // [rsp+A8h] [rbp+38h] BYREF

  v22 = a2;
  v18 = -2LL;
  v8 = a5;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x183u,
    "AddToolToMenuSection: %d to menu section %d for 0x%08x",
    *(_DWORD *)a5,
    a3,
    (_DWORD)a2);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (__int64)this,
    (__int64)&v21,
    (__int64)&v22);
  if ( v21 == *(_QWORD *)this )
    return 0LL;
  v9 = (struct InputDialCustomizedAppToolsInfo *)(v21 + 40);
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v19, (__int64 **)(v21 + 40));
  LOBYTE(v21) = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v10, (unsigned int)&v16, (unsigned int)v19, a3, (__int64)&v21);
  if ( !(_BYTE)v21 )
  {
LABEL_12:
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)v19);
    return 0LL;
  }
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v16,
    (__int64 *)v16);
  active = MenuSection::AddTool(v16, v8, a4);
  v13 = active;
  if ( active >= 0 )
  {
    active = AppCustomizedMenuMap::_ResetActiveToolIndex(v12, v9);
    v13 = active;
    if ( active < 0 )
    {
      v14 = 403LL;
      goto LABEL_7;
    }
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    goto LABEL_12;
  }
  v14 = 401LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)active);
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)v19);
  return v13;
}
