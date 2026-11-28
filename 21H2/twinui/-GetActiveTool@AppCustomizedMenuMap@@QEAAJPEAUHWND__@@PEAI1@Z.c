/*
 * XREFs of ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x1802771A4
 * Callers:
 *     ?GetActiveItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x180281524 (-GetActiveItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAI1@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C3C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18002C76C (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002CB68 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800C77A8 (--0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1SRWSharedLock@@QEAA@XZ @ 0x1800C7A08 (--1SRWSharedLock@@QEAA@XZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801504EC (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x1801509B4 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180273DC0 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180278568 (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x18027C704 (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18027DDD0 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCustomizedMenuMap::GetActiveTool(
        AppCustomizedMenuMap *this,
        HWND a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 *v7; // rdx
  int v8; // esi
  int v9; // ecx
  __int64 v10; // rdi
  unsigned int v11; // ebx
  unsigned int *v12; // rcx
  unsigned int v13; // r9d
  int v15; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v16[8]; // [rsp+50h] [rbp-21h] BYREF
  __int64 v17; // [rsp+58h] [rbp-19h]
  unsigned int *v18; // [rsp+60h] [rbp-11h] BYREF
  std::_Ref_count_base *v19; // [rsp+68h] [rbp-9h]
  __int128 v20; // [rsp+70h] [rbp-1h] BYREF
  __int64 v21; // [rsp+80h] [rbp+Fh]
  _QWORD v22[8]; // [rsp+88h] [rbp+17h] BYREF
  __int64 *v23; // [rsp+D8h] [rbp+67h] BYREF
  HWND v24; // [rsp+E0h] [rbp+6Fh] BYREF

  v24 = a2;
  v17 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x247u,
    "Get Active Tools: for 0x%08x",
    (_DWORD)a2);
  SRWSharedLock::SRWSharedLock((SRWSharedLock *)v16, this);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (__int64 **)this + 1,
    &v23,
    &v24);
  v7 = v23;
  if ( v23 != *((__int64 **)this + 1) )
  {
    v8 = *((_DWORD *)v23 + 16);
    v15 = 0;
    LODWORD(v23) = 0;
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v22, (__int64 **)v7 + 5);
    if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                            v9,
                            (unsigned int)v22,
                            v8,
                            (unsigned int)&v15,
                            (__int64)&v23) )
    {
      v10 = (unsigned int)v23;
      v11 = v15;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x258u,
        "Raw View Index = %d , Section Index = %d , Item Index = %d",
        v8,
        v15,
        (_DWORD)v23);
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        &v18,
        (__int64 *)(v22[0] + 16LL * v11));
      v12 = v18;
      *a3 = *v18;
      v20 = 0LL;
      v21 = 0LL;
      MenuSection::GetTools(v12, &v20);
      v13 = *(_DWORD *)(168 * v10 + v20);
      *a4 = v13;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x25Eu,
        "Translated SectionId = %d, ItemId = %d",
        *a3,
        v13);
      std::vector<InputDialMenuItem>::_Tidy(&v20);
      if ( v19 )
        std::_Ref_count_base::_Decref(v19);
    }
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)v22);
  }
  SRWSharedLock::~SRWSharedLock((SRWSharedLock *)v16);
  return 0LL;
}
