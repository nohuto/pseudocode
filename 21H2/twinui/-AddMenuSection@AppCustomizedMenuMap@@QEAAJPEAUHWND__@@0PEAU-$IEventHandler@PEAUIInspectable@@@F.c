/*
 * XREFs of ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180276384
 * Callers:
 *     ?AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180280788 (-AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspec.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C3C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002CB68 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003A240 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003BC20 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z @ 0x180157E9C (-push_back@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@.c)
 *     ??$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@AEAPEAUHWND__@@@Z @ 0x180272CFC (--$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA-AV-$shared_ptr@VMenuSection@@@0@AEAPEAUHWND.c)
 *     ??A?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@QEAAAEAIAEBQEAUHWND__@@@Z @ 0x180275E48 (--A-$map@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@I@std@@@3@@std@.c)
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x180275EDC (--A-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 *     ?Initialize@MenuSection@@QEAAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1802785B8 (-Initialize@MenuSection@@QEAAJPEAU-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEve.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::AddMenuSection(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  int v7; // ebx
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  __int64 *v14; // rax
  const char *v15; // r9
  int *v16; // rax
  int v17; // edi
  _DWORD *v18; // rbx
  RTL_SRWLOCK *v19[2]; // [rsp+30h] [rbp-38h] BYREF
  int *v20; // [rsp+40h] [rbp-28h] BYREF
  std::_Ref_count_base *v21; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v23; // [rsp+70h] [rbp+8h]
  __int64 v24; // [rsp+78h] [rbp+10h] BYREF
  __int64 v25; // [rsp+80h] [rbp+18h] BYREF

  v25 = a3;
  v24 = a2;
  v19[1] = (RTL_SRWLOCK *)-2LL;
  v7 = a2;
  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)a1, v19);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x199u,
    "AddMenuSection: to 0x%08x",
    v7);
  std::make_shared<MenuSection,HWND__ * &>(&v20, &v25);
  if ( !v20 )
  {
    v9 = -2147024882;
    v10 = 2147942414LL;
    v11 = 413LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)v10);
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v19);
    return v9;
  }
  v12 = MenuSection::Initialize(v20, a4, a5);
  v9 = v12;
  if ( v12 < 0 )
  {
    v10 = (unsigned int)v12;
    v11 = 414LL;
    goto LABEL_5;
  }
  try
  {
    v14 = (__int64 *)std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[]((__int64 *)(a1 + 8), &v24);
    std::vector<std::shared_ptr<MenuSection>>::push_back(v14, (__int64 *)&v20);
  }
  catch ( ... )
  {
    v23 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x1A3,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            v15);
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v19);
    return v23;
  }
  v16 = (int *)std::map<HWND__ *,unsigned int>::operator[]((__int64 *)(a1 + 24), &v24);
  v17 = *v16;
  *v20 = *v16;
  v18 = a6;
  *a6 = v17;
  *(_DWORD *)std::map<HWND__ *,unsigned int>::operator[]((__int64 *)(a1 + 24), &v24) = v17 + 1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x1A9u,
    "Menu Section created with section Id : %d",
    *v18);
  if ( v21 )
    std::_Ref_count_base::_Decref(v21);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v19);
  return 0LL;
}
