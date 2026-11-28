/*
 * XREFs of ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802821EC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f713a2afcc741f2e9cdf93e924ceed14___::Run @ 0x18027F740 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f713a2afcc741f2e9cdf93e924ceed14___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003CFEC (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180063BE0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18007F8C8 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180181EA4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180275968 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180276614 (-LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18027BAC8 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ??1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18027E104 (--1OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18027E130 (--1OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180280314 (-StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802803A8 (-StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x180281BE0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z @ 0x180283844 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::_ProcessFocusChangedEvent(InputDialMenuStateModel *this, HWND a2)
{
  HWND v2; // r15
  InputDialMenuStateModel *v3; // rbx
  RTL_SRWLOCK *v4; // r14
  RTL_SRWLOCK *v5; // rdi
  AppCustomizedMenuMap *v6; // r12
  int v7; // eax
  unsigned int v8; // edx
  unsigned int v9; // esi
  RTL_SRWLOCK *v10; // rcx
  _QWORD *v11; // rdx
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
  __int128 v26; // [rsp+30h] [rbp-308h] BYREF
  __int128 v27; // [rsp+40h] [rbp-2F8h]
  __int64 v28; // [rsp+50h] [rbp-2E8h]
  AppCustomizedMenuMap *v29; // [rsp+58h] [rbp-2E0h]
  InputDialMenuStateModel *v30; // [rsp+60h] [rbp-2D8h]
  HWND v31; // [rsp+68h] [rbp-2D0h]
  __int64 v32; // [rsp+70h] [rbp-2C8h]
  char *v33; // [rsp+78h] [rbp-2C0h]
  _QWORD v34[40]; // [rsp+80h] [rbp-2B8h] BYREF
  _QWORD v35[40]; // [rsp+1C0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v32 = -2LL;
  v2 = a2;
  v3 = this;
  v30 = this;
  v31 = a2;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v35,
    (__int64)"OnAppidChangedActivity");
  v35[0] = &InputDial::InputDialTelemetry::OnAppidChangedActivity::`vftable';
  InputDial::InputDialTelemetry::OnAppidChangedActivity::StartActivity((InputDial::InputDialTelemetry::OnAppidChangedActivity *)v35);
  v4 = (RTL_SRWLOCK *)((char *)v3 + 1264);
  v5 = (RTL_SRWLOCK *)((char *)v3 + 1264);
  *(_QWORD *)v23 = (char *)v3 + 1264;
  AcquireSRWLockExclusive((PSRWLOCK)v3 + 158);
  v33 = (char *)v3 + 1264;
  v6 = (InputDialMenuStateModel *)((char *)v3 + 8);
  v29 = (InputDialMenuStateModel *)((char *)v3 + 8);
  v7 = AppCustomizedMenuMap::LookupAndSetAppId((InputDialMenuStateModel *)((char *)v3 + 8), (CallerIdentity *)v2);
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40E,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v7);
    if ( v3 != (InputDialMenuStateModel *)-1264LL )
    {
      v10 = (RTL_SRWLOCK *)((char *)v3 + 1264);
LABEL_11:
      ReleaseSRWLockExclusive(v10);
      goto LABEL_23;
    }
    goto LABEL_23;
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v35, v8);
  v11 = (_QWORD *)((char *)v3 + 224);
  if ( *((_QWORD *)v3 + 31) >= 8uLL )
    v11 = (_QWORD *)*v11;
  try
  {
    std::wstring::assign((char *)v3 + 488, v11);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x416,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v12);
    v5 = (RTL_SRWLOCK *)((char *)v3 + 1264);
    v6 = v29;
    v3 = v30;
    v2 = v31;
    v4 = *(RTL_SRWLOCK **)v23;
  }
  *((_BYTE *)v3 + 608) = 1;
  if ( !*((_BYTE *)v3 + 337) )
    goto LABEL_20;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v34,
    (__int64)"OnActivationChangedActivity");
  v34[0] = &InputDial::InputDialTelemetry::OnActivationChangedActivity::`vftable';
  InputDial::InputDialTelemetry::OnActivationChangedActivity::StartActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v34);
  v14 = InputDialMenuStateModel::_DismissMenu(v3);
  v9 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41F,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_9;
  }
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                v6,
                                v2,
                                (struct InputDialAppToolsInfo *)&v26);
  v9 = AggregateMenuItemsForView;
  if ( AggregateMenuItemsForView >= 0 )
  {
    AggregateMenuItemsForView = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(
                                  v3,
                                  (const struct InputDialAppToolsInfo *)&v26);
    v9 = AggregateMenuItemsForView;
    if ( AggregateMenuItemsForView < 0 )
    {
      v16 = 1059LL;
      goto LABEL_14;
    }
    try
    {
      v18 = DWORD2(v27);
      *((_DWORD *)v3 + 150) = DWORD2(v27);
      *((_BYTE *)v3 + 520) = BYTE12(v27);
      v19 = 168 * v18;
      v20 = v26;
      *((_DWORD *)v3 + 132) = *(_DWORD *)(v19 + v26);
      v21 = (_QWORD *)(v20 + 40 + v19);
      if ( (_QWORD *)((char *)v3 + 568) != v21 )
        std::wstring::assign((_QWORD *)v3 + 71, v21, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x42C,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v17);
      v5 = *(RTL_SRWLOCK **)v23;
      v4 = *(RTL_SRWLOCK **)v23;
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v34,
      (unsigned int)v21);
    std::vector<InputDialMenuItem>::_Tidy((__int64)&v26);
    InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v34);
LABEL_20:
    if ( v4 )
      ReleaseSRWLockExclusive(v5);
    v9 = 0;
    goto LABEL_23;
  }
  v16 = 1058LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)AggregateMenuItemsForView);
  std::vector<InputDialMenuItem>::_Tidy((__int64)&v26);
LABEL_9:
  InputDial::InputDialTelemetry::OnActivationChangedActivity::~OnActivationChangedActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)v34);
  if ( v4 )
  {
    v10 = v5;
    goto LABEL_11;
  }
LABEL_23:
  InputDial::InputDialTelemetry::OnAppidChangedActivity::~OnAppidChangedActivity((InputDial::InputDialTelemetry::OnAppidChangedActivity *)v35);
  return v9;
}
