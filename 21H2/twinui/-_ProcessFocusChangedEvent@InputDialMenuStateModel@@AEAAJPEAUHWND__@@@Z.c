/*
 * XREFs of ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x18028442C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c562ee64d5954a6dc641dfc44341cd2b___::Run @ 0x1800C9180 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c562ee64d5954a6dc641dfc44341cd2b___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003D37C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18007FCE8 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800C8434 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ @ 0x18017B9E8 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180183E04 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18018FE74 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180277470 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x1802788D8 (-LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18027DDD0 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ??1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180280384 (--1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1802803B0 (--1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180282514 (-StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802825A8 (-StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x180283E20 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z @ 0x180285A90 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::_ProcessFocusChangedEvent(InputDialMenuStateModel *this, HWND a2)
{
  HWND v2; // r12
  InputDialMenuStateModel *v3; // rbx
  RTL_SRWLOCK *v4; // r14
  RTL_SRWLOCK *v5; // rdi
  AppCustomizedMenuMap *v6; // r15
  int v7; // eax
  unsigned int v8; // edx
  unsigned int v9; // esi
  RTL_SRWLOCK *v10; // rcx
  void **AppId; // rax
  const char *v12; // r9
  int v14; // eax
  int AggregateMenuItemsForView; // eax
  __int64 v16; // rdx
  const char *v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rdx
  int v23[2]; // [rsp+20h] [rbp-318h]
  AppCustomizedMenuMap *v30; // [rsp+40h] [rbp-2F8h]
  __int128 v32; // [rsp+58h] [rbp-2E0h] BYREF
  __int128 v33; // [rsp+68h] [rbp-2D0h]
  __int64 v34; // [rsp+78h] [rbp-2C0h]
  _QWORD v35[40]; // [rsp+80h] [rbp-2B8h] BYREF
  _QWORD v36[40]; // [rsp+1C0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v2 = a2;
  v3 = this;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v36,
    (__int64)"OnAppidChangedActivity");
  v36[0] = &InputDial::InputDialTelemetry::OnAppidChangedActivity::`vftable';
  InputDial::InputDialTelemetry::OnAppidChangedActivity::StartActivity((InputDial::InputDialTelemetry::OnAppidChangedActivity *)v36);
  v4 = (RTL_SRWLOCK *)((char *)v3 + 1296);
  v5 = (RTL_SRWLOCK *)((char *)v3 + 1296);
  *(_QWORD *)v23 = (char *)v3 + 1296;
  AcquireSRWLockExclusive((PSRWLOCK)v3 + 162);
  v6 = (InputDialMenuStateModel *)((char *)v3 + 8);
  v30 = (InputDialMenuStateModel *)((char *)v3 + 8);
  v7 = AppCustomizedMenuMap::LookupAndSetAppId((InputDialMenuStateModel *)((char *)v3 + 8), (CallerIdentity *)v2);
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40F,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v7);
    if ( v3 != (InputDialMenuStateModel *)-1296LL )
    {
      v10 = (RTL_SRWLOCK *)((char *)v3 + 1296);
LABEL_10:
      ReleaseSRWLockExclusive(v10);
      goto LABEL_22;
    }
    goto LABEL_22;
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v36, v8);
  try
  {
    AppId = (void **)AppCustomizedMenuMap::GetAppId((__int64)v3 + 8, (__int64)&v32);
    std::wstring::assign((void **)v3 + 65, AppId);
    std::pair<std::wstring,int>::~pair<std::wstring,int>((void **)&v32);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x417,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v12);
    v5 = (RTL_SRWLOCK *)((char *)v3 + 1296);
    v3 = this;
    v2 = a2;
    v4 = *(RTL_SRWLOCK **)v23;
    v6 = v30;
  }
  *((_BYTE *)v3 + 640) = 1;
  if ( !*((_BYTE *)v3 + 369) )
    goto LABEL_19;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v35,
    (__int64)"OnActivationChangedActivity");
  v35[0] = &InputDial::InputDialTelemetry::OnActivationChangedActivity::`vftable';
  InputDial::InputDialTelemetry::OnActivationChangedActivity::StartActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v35);
  v14 = InputDialMenuStateModel::_DismissMenu(v3);
  v9 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x420,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_8;
  }
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                v6,
                                v2,
                                (struct InputDialAppToolsInfo *)&v32);
  v9 = AggregateMenuItemsForView;
  if ( AggregateMenuItemsForView >= 0 )
  {
    AggregateMenuItemsForView = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(
                                  v3,
                                  (const struct InputDialAppToolsInfo *)&v32);
    v9 = AggregateMenuItemsForView;
    if ( AggregateMenuItemsForView < 0 )
    {
      v16 = 1060LL;
      goto LABEL_13;
    }
    try
    {
      v18 = DWORD2(v33);
      *((_DWORD *)v3 + 158) = DWORD2(v33);
      *((_BYTE *)v3 + 552) = BYTE12(v33);
      v19 = 168 * v18;
      v20 = v32;
      *((_DWORD *)v3 + 140) = *(_DWORD *)(v19 + v32);
      v21 = (_QWORD *)(v20 + 40 + v19);
      if ( (_QWORD *)((char *)v3 + 600) != v21 )
        std::wstring::assign((_QWORD *)v3 + 75, v21, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x42D,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v17);
      v5 = *(RTL_SRWLOCK **)v23;
      v4 = *(RTL_SRWLOCK **)v23;
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v35,
      (unsigned int)v21);
    std::vector<InputDialMenuItem>::_Tidy((__int64)&v32);
    InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v35);
LABEL_19:
    if ( v4 )
      ReleaseSRWLockExclusive(v5);
    v9 = 0;
    goto LABEL_22;
  }
  v16 = 1059LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)AggregateMenuItemsForView);
  std::vector<InputDialMenuItem>::_Tidy((__int64)&v32);
LABEL_8:
  InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v35);
  if ( v4 )
  {
    v10 = v5;
    goto LABEL_10;
  }
LABEL_22:
  InputDial::InputDialTelemetry::OnAppidChangedActivity::~OnAppidChangedActivity((InputDial::InputDialTelemetry::OnAppidChangedActivity *)v36);
  return v9;
}
