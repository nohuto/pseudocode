/*
 * XREFs of ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z @ 0x102A4085
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4c3699d6e3b2e86bcd1dd09af7ce948a___::Run @ 0x10140FE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4c3699d6e3b2e86bcd1dd09af7ce948a___--Run.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x100F01FE (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 *     ?length@?$char_traits@G@std@@SAIPBG@Z @ 0x100F02C9 (-length@-$char_traits@G@std@@SAIPBG@Z.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10109B9F (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A095 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B691 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z @ 0x101DE1F0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x1028DE32 (--_GRefAndObject@-$shared_object@V-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTa.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QAEJPAUHWND__@@@Z @ 0x1029AF6A (-LookupAndSetAppId@AppCustomizedMenuMap@@QAEJPAUHWND__@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ @ 0x1029F40A (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ.c)
 *     ?StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x102A2A40 (-StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x102A2AAB (-StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AAEJXZ @ 0x102A3B68 (-_DismissMenu@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJABUInputDialAppToolsInfo@@@Z @ 0x102A5C46 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJABUInputDialAppToolsInfo@@.c)
 */

AppCustomizedMenuMap *__thiscall InputDialMenuStateModel::_ProcessFocusChangedEvent(RTL_SRWLOCK *this, HWND a2)
{
  void *v3; // eax
  int v4; // ecx
  struct InputDial::InputDialTelemetry *v5; // eax
  RTL_SRWLOCK *v7; // edi
  int v8; // eax
  int v9; // ecx
  bool v10; // zf
  RTL_SRWLOCK *v11; // eax
  struct InputDial::InputDialTelemetry *v12; // eax
  struct InputDial::InputDialTelemetry *v13; // eax
  AppCustomizedMenuMap *AggregateMenuItemsForView; // eax
  struct InputDial::InputDialTelemetry *v15; // eax
  RTL_SRWLOCK **v16; // edx
  void (__stdcall **v17)(PSRWLOCK); // ecx
  struct InputDial::InputDialTelemetry *v18; // eax
  AppCustomizedMenuMap *active; // eax
  struct InputDial::InputDialTelemetry *v20; // eax
  char v21; // al
  int v22; // edx
  void **v23; // ecx
  void **v24; // eax
  void **p_Ptr; // ecx
  void **v26; // eax
  struct InputDial::InputDialTelemetry *v27; // eax
  struct InputDial::InputDialTelemetry *v28; // eax
  unsigned int v29; // [esp+0h] [ebp-1F8h]
  const char *v30; // [esp+4h] [ebp-1F4h]
  int v31; // [esp+8h] [ebp-1F0h]
  void **v32[3]; // [esp+14h] [ebp-1E4h] BYREF
  void *v33; // [esp+20h] [ebp-1D8h]
  int v34; // [esp+24h] [ebp-1D4h]
  int v35; // [esp+28h] [ebp-1D0h]
  void (__stdcall *v36)(PSRWLOCK); // [esp+2Ch] [ebp-1CCh] BYREF
  RTL_SRWLOCK *v37; // [esp+30h] [ebp-1C8h] BYREF
  void (__stdcall *v38)(PSRWLOCK); // [esp+34h] [ebp-1C4h] BYREF
  RTL_SRWLOCK *v39; // [esp+38h] [ebp-1C0h] BYREF
  void (__stdcall *v40)(PSRWLOCK); // [esp+3Ch] [ebp-1BCh] BYREF
  RTL_SRWLOCK *v41; // [esp+40h] [ebp-1B8h] BYREF
  void (__stdcall *v42)(PSRWLOCK); // [esp+44h] [ebp-1B4h] BYREF
  RTL_SRWLOCK *v43; // [esp+48h] [ebp-1B0h] BYREF
  void *v44; // [esp+4Ch] [ebp-1ACh]
  void (__stdcall *v45)(PSRWLOCK); // [esp+50h] [ebp-1A8h] BYREF
  RTL_SRWLOCK *v46; // [esp+54h] [ebp-1A4h] BYREF
  RTL_SRWLOCK *v47; // [esp+58h] [ebp-1A0h]
  HWND v48; // [esp+5Ch] [ebp-19Ch]
  RTL_SRWLOCK *v49; // [esp+60h] [ebp-198h]
  AppCustomizedMenuMap *v50; // [esp+64h] [ebp-194h]
  RTL_SRWLOCK *v51; // [esp+68h] [ebp-190h]
  void **v52; // [esp+6Ch] [ebp-18Ch] BYREF
  _BYTE v53[12]; // [esp+70h] [ebp-188h] BYREF
  int v54; // [esp+7Ch] [ebp-17Ch]
  int v55; // [esp+88h] [ebp-170h]
  GUID v56; // [esp+90h] [ebp-168h] BYREF
  _BYTE v57[104]; // [esp+B0h] [ebp-148h] BYREF
  volatile signed __int32 *v58[3]; // [esp+118h] [ebp-E0h] BYREF
  volatile signed __int32 *v59; // [esp+124h] [ebp-D4h]
  void **v60; // [esp+128h] [ebp-D0h] BYREF
  _BYTE v61[12]; // [esp+12Ch] [ebp-CCh] BYREF
  int v62; // [esp+138h] [ebp-C0h]
  int v63; // [esp+144h] [ebp-B4h]
  GUID ActivityId; // [esp+14Ch] [ebp-ACh] BYREF
  _BYTE v65[104]; // [esp+16Ch] [ebp-8Ch] BYREF
  volatile signed __int32 *v66[3]; // [esp+1D4h] [ebp-24h] BYREF
  volatile signed __int32 *v67; // [esp+1E0h] [ebp-18h]
  int v68; // [esp+1F4h] [ebp-4h]
  int retaddr; // [esp+1FCh] [ebp+4h]

  v47 = this;
  v48 = a2;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v60,
    (int)"OnAppidChangedActivity",
    (int)this);
  v60 = &InputDial::InputDialTelemetry::OnAppidChangedActivity::`vftable';
  InputDial::InputDialTelemetry::OnAppidChangedActivity::StartActivity((InputDial::InputDialTelemetry::OnAppidChangedActivity *)&v60);
  v68 = 0;
  v49 = this + 194;
  v51 = this + 194;
  AcquireSRWLockExclusive(this + 194);
  LOBYTE(v68) = 1;
  v50 = (AppCustomizedMenuMap *)&this[2];
  v3 = (void *)AppCustomizedMenuMap::LookupAndSetAppId((AppCustomizedMenuMap *)&this[2], a2);
  v44 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1038,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v3,
      v29,
      v30,
      v31);
    LOBYTE(v68) = 0;
    if ( this != (RTL_SRWLOCK *)-776 )
    {
      v46 = this + 194;
      v45 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v45, &v46);
    }
    v60 = &InputDial::InputDialTelemetry::OnAppidChangedActivity::`vftable';
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v60);
    if ( v67 )
    {
      if ( !_InterlockedExchangeAdd(v67, 0xFFFFFFFF) && v67 )
        wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
          (int)v67,
          (int)v67);
      v67 = 0;
    }
    wil::details::shared_buffer::reset(v66);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v65);
    if ( v63 == 1 )
    {
      v63 = 2;
      v5 = InputDial::InputDialTelemetry::Instance();
      _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v5 + 1), &ActivityId);
    }
    v63 = 3;
    if ( v62 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v61);
    return (AppCustomizedMenuMap *)v44;
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v60, v4);
  v7 = this + 31;
  LOBYTE(v68) = 2;
  if ( this[36].Ptr >= (PVOID)8 )
    v7 = (RTL_SRWLOCK *)v7->Ptr;
  v8 = std::char_traits<unsigned short>::length(v7);
  std::wstring::assign(&this[74].Ptr, 0, v7, v8);
  v68 = 1;
  v10 = BYTE1(this[48].Ptr) == 0;
  LOBYTE(this[96].Ptr) = 1;
  if ( !v10 )
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v52,
      (int)"OnActivationChangedActivity",
      v9);
    v52 = &InputDial::InputDialTelemetry::OnActivationChangedActivity::`vftable';
    InputDial::InputDialTelemetry::OnActivationChangedActivity::StartActivity((InputDial::InputDialTelemetry::OnActivationChangedActivity *)&v52);
    LOBYTE(v68) = 4;
    v11 = (RTL_SRWLOCK *)InputDialMenuStateModel::_DismissMenu((InputDialMenuStateModel *)this);
    v47 = v11;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1055,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v11,
        v29,
        v30,
        v31);
      v52 = &InputDial::InputDialTelemetry::OnActivationChangedActivity::`vftable';
      wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v52);
      if ( v59 )
      {
        if ( !_InterlockedExchangeAdd(v59, 0xFFFFFFFF) && v59 )
          wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
            (int)v59,
            (int)v59);
        v59 = 0;
      }
      wil::details::shared_buffer::reset(v58);
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v57);
      if ( v55 == 1 )
      {
        v55 = 2;
        v12 = InputDial::InputDialTelemetry::Instance();
        _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v12 + 1), &v56);
      }
      v55 = 3;
      if ( v54 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v53);
      LOBYTE(v68) = 0;
      if ( v49 )
      {
        v43 = v51;
        v42 = ReleaseSRWLockExclusive;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v42, &v43);
      }
      v60 = &InputDial::InputDialTelemetry::OnAppidChangedActivity::`vftable';
      wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v60);
      if ( v67 )
      {
        if ( !_InterlockedDecrement(v67) && v67 )
          wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
            (int)v67,
            (int)v67);
        v67 = 0;
      }
      wil::details::shared_buffer::reset(v66);
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v65);
      if ( v63 == 1 )
      {
        v63 = 2;
        v13 = InputDial::InputDialTelemetry::Instance();
        _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v13 + 1), &ActivityId);
      }
      v63 = 3;
      if ( v62 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v61);
      return (AppCustomizedMenuMap *)v47;
    }
    memset(v32, 0, sizeof(v32));
    LOBYTE(v68) = 5;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    AggregateMenuItemsForView = (AppCustomizedMenuMap *)AppCustomizedMenuMap::GetAggregateMenuItemsForView(
                                                          v50,
                                                          v48,
                                                          (struct InputDialAppToolsInfo *)v32);
    v50 = AggregateMenuItemsForView;
    if ( (int)AggregateMenuItemsForView < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1058,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        AggregateMenuItemsForView,
        v29,
        v30,
        v31);
      std::vector<InputDialMenuItem>::_Tidy(v32);
      v52 = &InputDial::InputDialTelemetry::OnActivationChangedActivity::`vftable';
      wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v52);
      if ( v59 )
      {
        if ( !_InterlockedExchangeAdd(v59, 0xFFFFFFFF) && v59 )
          wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
            (int)v59,
            (int)v59);
        v59 = 0;
      }
      wil::details::shared_buffer::reset(v58);
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v57);
      if ( v55 == 1 )
      {
        v55 = 2;
        v15 = InputDial::InputDialTelemetry::Instance();
        _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v15 + 1), &v56);
      }
      v55 = 3;
      if ( v54 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v53);
      LOBYTE(v68) = 0;
      if ( !v49 )
        goto LABEL_52;
      v16 = &v41;
      v41 = v51;
      v17 = &v40;
      v40 = ReleaseSRWLockExclusive;
LABEL_51:
      wistd::invoke<int (__stdcall *)(void *),void * &>(v17, v16);
LABEL_52:
      v60 = &InputDial::InputDialTelemetry::OnAppidChangedActivity::`vftable';
      wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v60);
      if ( v67 )
      {
        if ( !_InterlockedDecrement(v67) && v67 )
          wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
            (int)v67,
            (int)v67);
        v67 = 0;
      }
      wil::details::shared_buffer::reset(v66);
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v65);
      if ( v63 == 1 )
      {
        v63 = 2;
        v18 = InputDial::InputDialTelemetry::Instance();
        _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v18 + 1), &ActivityId);
      }
      v63 = 3;
      if ( v62 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v61);
      return v50;
    }
    active = (AppCustomizedMenuMap *)InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(
                                       (InputDialMenuStateModel *)this,
                                       (const struct InputDialAppToolsInfo *)v32);
    v50 = active;
    if ( (int)active < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1059,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        active,
        v29,
        v30,
        v31);
      std::vector<InputDialMenuItem>::_Tidy(v32);
      v52 = &InputDial::InputDialTelemetry::OnActivationChangedActivity::`vftable';
      wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v52);
      if ( v59 )
      {
        if ( !_InterlockedExchangeAdd(v59, 0xFFFFFFFF) && v59 )
          wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
            (int)v59,
            (int)v59);
        v59 = 0;
      }
      wil::details::shared_buffer::reset(v58);
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v57);
      if ( v55 == 1 )
      {
        v55 = 2;
        v20 = InputDial::InputDialTelemetry::Instance();
        _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v20 + 1), &v56);
      }
      v55 = 3;
      if ( v54 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v53);
      LOBYTE(v68) = 0;
      if ( !v49 )
        goto LABEL_52;
      v16 = &v39;
      v39 = v51;
      v17 = &v38;
      v38 = ReleaseSRWLockExclusive;
      goto LABEL_51;
    }
    LOBYTE(v68) = 6;
    v21 = v34;
    v22 = 30 * (_DWORD)v33;
    this[94].Ptr = v33;
    v23 = v32[0];
    LOBYTE(this[80].Ptr) = v21;
    this[81].Ptr = v23[v22];
    v24 = v23 + 7;
    p_Ptr = &this[88].Ptr;
    v26 = &v24[v22];
    if ( &this[88] != (RTL_SRWLOCK *)v26 )
      std::wstring::assign(p_Ptr, v26, 0, 0xFFFFFFFF);
    v68 = 5;
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (int)&v52,
      (int)p_Ptr);
    std::vector<InputDialMenuItem>::_Tidy(v32);
    v52 = &InputDial::InputDialTelemetry::OnActivationChangedActivity::`vftable';
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v52);
    if ( v59 )
    {
      if ( !_InterlockedExchangeAdd(v59, 0xFFFFFFFF) && v59 )
        wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
          (int)v59,
          (int)v59);
      v59 = 0;
    }
    wil::details::shared_buffer::reset(v58);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v57);
    if ( v55 == 1 )
    {
      v55 = 2;
      v27 = InputDial::InputDialTelemetry::Instance();
      _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v27 + 1), &v56);
    }
    v55 = 3;
    if ( v54 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v53);
  }
  LOBYTE(v68) = 0;
  if ( v49 )
  {
    v37 = v51;
    v36 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v36, &v37);
  }
  v60 = &InputDial::InputDialTelemetry::OnAppidChangedActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v60);
  if ( v67 )
  {
    if ( !_InterlockedDecrement(v67) && v67 )
      wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        (int)v67,
        (int)v67);
    v67 = 0;
  }
  wil::details::shared_buffer::reset(v66);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v65);
  if ( v63 == 1 )
  {
    v63 = 2;
    v28 = InputDial::InputDialTelemetry::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v28 + 1), &ActivityId);
  }
  v63 = 3;
  if ( v62 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v61);
  return 0;
}
