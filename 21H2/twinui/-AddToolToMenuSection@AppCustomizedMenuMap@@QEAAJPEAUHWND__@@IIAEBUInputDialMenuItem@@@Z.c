/*
 * XREFs of ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x18027672C
 * Callers:
 *     ?AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z @ 0x18028085C (-AddFontIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBG111I@Z.c)
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x180280AA4 (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAcce.c)
 *     ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z @ 0x180281044 (-AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C3C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18002C76C (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800C7750 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1SRWExclusiveLock@@QEAA@XZ @ 0x1800C79FC (--1SRWExclusiveLock@@QEAA@XZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801504EC (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x180150994 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180273DC0 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ??1InputDialCustomizedAppToolsInfo@@QEAA@XZ @ 0x180274D68 (--1InputDialCustomizedAppToolsInfo@@QEAA@XZ.c)
 *     ?AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z @ 0x180276628 (-AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x18027C638 (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x18027D9AC (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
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
  MenuSection *v16[2]; // [rsp+40h] [rbp-40h] BYREF
  RTL_SRWLOCK *v17[2]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v18[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  __int64 **v20; // [rsp+B0h] [rbp+30h] BYREF
  HWND v21; // [rsp+B8h] [rbp+38h] BYREF

  v21 = a2;
  v17[1] = (RTL_SRWLOCK *)-2LL;
  v8 = a5;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x1CDu,
    "AddToolToMenuSection: %d to menu section %d for 0x%08x",
    *(_DWORD *)a5,
    a3,
    (_DWORD)a2);
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)v17, (RTL_SRWLOCK *)this);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (__int64 **)this + 1,
    (__int64 **)&v20,
    &v21);
  if ( v20 == *((__int64 ***)this + 1) )
    goto LABEL_10;
  v9 = (struct InputDialCustomizedAppToolsInfo *)(v20 + 5);
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v18, v20 + 5);
  LOBYTE(v20) = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v10, (unsigned int)v16, (unsigned int)v18, a3, (__int64)&v20);
  if ( !(_BYTE)v20 )
  {
LABEL_9:
    InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((__int64)v18);
LABEL_10:
    v13 = 0;
    goto LABEL_11;
  }
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    v16,
    (__int64 *)v16[0]);
  active = MenuSection::AddTool(v16[0], v8, a4);
  v13 = active;
  if ( active >= 0 )
  {
    active = AppCustomizedMenuMap::_ResetActiveToolIndex(v12, v9);
    v13 = active;
    if ( active < 0 )
    {
      v14 = 478LL;
      goto LABEL_7;
    }
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)v16);
    goto LABEL_9;
  }
  v14 = 476LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)active);
  std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)v16);
  InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo((__int64)v18);
LABEL_11:
  SRWExclusiveLock::~SRWExclusiveLock(v17);
  return v13;
}
