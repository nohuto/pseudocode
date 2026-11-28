/*
 * XREFs of ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x1802795C0
 * Callers:
 *     ?ResetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_K@Z @ 0x18026A6B0 (-ResetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18002C76C (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x18002C794 (--9-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@UInputDialCusto.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180064BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C398C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800C7750 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800C77A8 (--0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1SRWExclusiveLock@@QEAA@XZ @ 0x1800C79FC (--1SRWExclusiveLock@@QEAA@XZ.c)
 *     ??1SRWSharedLock@@QEAA@XZ @ 0x1800C7A08 (--1SRWSharedLock@@QEAA@XZ.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800C88F0 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@details@wil@@QEAA_NXZ @ 0x1800C8DC0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@.c)
 *     ??1?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x180274D50 (--1-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18027A488 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x18027D9AC (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ?end@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@std@@@std@@@2@XZ @ 0x18027DF9C (-end@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU-$l.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall AppCustomizedMenuMap::ResetGlobalTools(AppCustomizedMenuMap *this, HWND a2)
{
  __int64 **v3; // rsi
  _QWORD *v4; // rax
  bool v5; // bl
  _QWORD *v6; // rax
  int GlobalToolsForApp; // eax
  wil::details::in1diag3 *v8; // rcx
  _QWORD *v9; // rax
  __int64 *v10; // rbx
  AppCustomizedMenuMap *v11; // rcx
  int active; // eax
  wil::details::in1diag3 *v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  int v16; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 *v18; // rbx
  AppCustomizedMenuMap *v19; // rcx
  int v20; // eax
  RTL_SRWLOCK *v21[3]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v22; // [rsp+38h] [rbp-38h] BYREF
  __int64 v23; // [rsp+48h] [rbp-28h]
  _QWORD v24[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  HWND v26; // [rsp+98h] [rbp+28h] BYREF
  __int64 *v27; // [rsp+A0h] [rbp+30h] BYREF
  __int64 *v28; // [rsp+A8h] [rbp+38h] BYREF

  v26 = a2;
  v21[1] = (RTL_SRWLOCK *)-2LL;
  v3 = (__int64 **)((char *)this + 8);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::GetImpl'::`2'::impl) )
  {
    SRWSharedLock::SRWSharedLock((SRWSharedLock *)&v28, this);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      v3,
      &v27,
      &v26);
    v4 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                     v3,
                     v21);
    v5 = std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
           &v27,
           v4);
    SRWSharedLock::~SRWSharedLock((SRWSharedLock *)&v28);
    if ( v5 )
    {
      v22 = 0LL;
      v23 = 0LL;
      LODWORD(v27) = -1;
      v6 = std::wstring::wstring(v24, (void *)L"Global");
      GlobalToolsForApp = AppCustomizedMenuMap::_GetGlobalToolsForApp(
                            (__int64)this,
                            (__int64)v6,
                            (__int64)&v27,
                            (__int64)&v22);
      v8 = retaddr;
      if ( GlobalToolsForApp >= 0 )
      {
        SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v28, (RTL_SRWLOCK *)this);
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
          v3,
          &v27,
          &v26);
        v9 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                         v3,
                         v21);
        if ( !std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
                &v27,
                v9)
          || (v10 = v27,
              MenuSection::SetTools(*(_QWORD *)v27[5], &v22),
              active = AppCustomizedMenuMap::_ResetActiveToolIndex(
                         v11,
                         (struct InputDialCustomizedAppToolsInfo *)(v10 + 5)),
              v13 = retaddr,
              active >= 0) )
        {
          SRWExclusiveLock::~SRWExclusiveLock((RTL_SRWLOCK **)&v28);
          std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
          return;
        }
        goto LABEL_15;
      }
LABEL_14:
      wil::details::in1diag3::Throw_Hr(
        v8,
        (void *)0x4EA,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)GlobalToolsForApp);
LABEL_15:
      wil::details::in1diag3::Throw_Hr(
        v13,
        (void *)0x4F4,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)active);
LABEL_16:
      wil::details::in1diag3::Throw_Hr(
        v17,
        (void *)0x503,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)v16);
      __debugbreak();
    }
  }
  else
  {
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)v21, (RTL_SRWLOCK *)this);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      v3,
      &v28,
      &v26);
    v14 = (_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::end(
                      v3,
                      &v27);
    if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>::operator!=(
           &v28,
           v14) )
    {
      v22 = 0LL;
      v23 = 0LL;
      LODWORD(v27) = -1;
      v15 = std::wstring::wstring(v24, (void *)L"Global");
      v16 = AppCustomizedMenuMap::_GetGlobalToolsForApp((__int64)this, (__int64)v15, (__int64)&v27, (__int64)&v22);
      v17 = retaddr;
      if ( v16 < 0 )
        goto LABEL_16;
      v18 = v28;
      MenuSection::SetTools(*(_QWORD *)v28[5], &v22);
      v20 = AppCustomizedMenuMap::_ResetActiveToolIndex(v19, (struct InputDialCustomizedAppToolsInfo *)(v18 + 5));
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x508,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v20);
        goto LABEL_14;
      }
      std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>();
    }
    SRWExclusiveLock::~SRWExclusiveLock(v21);
  }
}
