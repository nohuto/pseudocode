/*
 * XREFs of ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18010CDF4
 * Callers:
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18010CB2C (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileManager___lockframework::ILockScreenSettingsTileManager____IInspectable___::_)(lockframework::ILockScreenSettingsTileManager___IInspectable__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager___IInspectable____Microsoft::WRL::FtmBase___lambda_fbb6d7efcf6931e9274b7cf11aadac20___1_lockframework::ILockScreenSettingsTileManager___IInspectable___::Invoke @ 0x180111460 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--ITypedEventHandler.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x1800166C4 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800193A0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Imp_ea_1800193A0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800311F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800357D0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800439C0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004461C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?SetPinnedUniqueId@LockScreenStatusSlot@Personalization@SystemSettings@@QEAAJU_GUID@@_N@Z @ 0x18010C454 (-SetPinnedUniqueId@LockScreenStatusSlot@Personalization@SystemSettings@@QEAAJU_GUID@@_N@Z.c)
 *     ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18010CB6C (-PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlotsWithUTM(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        char a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  SystemSettings::Personalization::LockScreenStatusSlot *v8; // rdi
  GUID *v9; // r15
  GUID *v10; // r12
  __int64 v11; // rax
  GUID *v12; // r13
  int Size; // eax
  unsigned int v14; // edi
  __int64 v15; // rdx
  unsigned int v16; // edi
  int v17; // r12d
  int v18; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  int v21; // ebx
  __int64 v22; // rcx
  unsigned __int64 v23; // r13
  __int64 v24; // rdx
  unsigned int v25; // ecx
  __int64 v26; // rax
  unsigned int v27; // edi
  struct _GUID v28; // xmm6
  int v29; // eax
  SystemSettings::Personalization::LockScreenStatusSlot *v30; // rbx
  int v31; // eax
  SystemSettings::Personalization::LockScreenStatusSlot *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rbx
  char *v36; // rax
  char *v37; // rdi
  volatile signed __int64 *v38; // rcx
  SystemSettings::Personalization::LockScreenStatusSlot *v39; // rax
  int v40; // eax
  SystemSettings::Personalization::LockScreenStatusSlot *v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rax
  char v45[4]; // [rsp+28h] [rbp-49h] BYREF
  unsigned int v46; // [rsp+2Ch] [rbp-45h] BYREF
  bool v47; // [rsp+30h] [rbp-41h]
  __int64 v48; // [rsp+38h] [rbp-39h] BYREF
  SystemSettings::Personalization::LockScreenStatusSlot *v49; // [rsp+40h] [rbp-31h] BYREF
  unsigned int v50; // [rsp+48h] [rbp-29h] BYREF
  __int64 v51; // [rsp+50h] [rbp-21h] BYREF
  struct _GUID v52; // [rsp+58h] [rbp-19h] BYREF
  GUID *v53; // [rsp+68h] [rbp-9h]
  GUID *v54; // [rsp+70h] [rbp-1h]
  GUID *v55; // [rsp+78h] [rbp+7h]
  GUID v56; // [rsp+80h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v47 = a2;
  v4 = *((_QWORD *)this + 33);
  if ( !v4 )
  {
    *((_QWORD *)this + 33) = 0LL;
    if ( qword_1803413D8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1803413D8 + 8LL))(qword_1803413D8);
      *((_QWORD *)this + 33) = qword_1803413D8;
    }
    v4 = *((_QWORD *)this + 33);
    if ( !v4 )
      return 1LL;
  }
  v45[0] = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 72LL))(v4, v45);
  if ( v5 < 0 )
  {
    v6 = 609LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( !*((_BYTE *)this + 248) || !v45[0] )
    return 1LL;
  v5 = SystemSettings::Personalization::LockScreenStatusAppList::PopulateAllLockScreenStatusTiles(this, a2);
  if ( v5 < 0 )
  {
    v6 = 613LL;
    goto LABEL_7;
  }
  v8 = (SystemSettings::Personalization::LockScreenStatusSlot *)(*((_BYTE *)this + 249) != 0 ? 7 : 1);
  v49 = v8;
  v9 = (GUID *)operator new(16LL * (unsigned int)v8);
  v53 = v9;
  v10 = &v9[(unsigned int)v8];
  v55 = v10;
  v11 = (unsigned int)v8;
  v12 = v9;
  do
  {
    *v12++ = GUID_NULL;
    --v11;
  }
  while ( v11 );
  v54 = v12;
  v51 = 0LL;
  Size = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 33) + 80LL))(*((_QWORD *)this + 33), &v51);
  v14 = Size;
  if ( Size < 0 )
  {
    v15 = 621LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)Size);
    goto LABEL_55;
  }
  v50 = 0;
  Size = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v51 + 56LL))(v51, &v50);
  v14 = Size;
  if ( Size < 0 )
  {
    v15 = 623LL;
    goto LABEL_40;
  }
  v16 = 0;
  if ( !v50 )
    goto LABEL_38;
  v17 = (int)v49;
  do
  {
    v48 = 0LL;
    v46 = 0;
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v51 + 48LL))(v51, v16, &v48);
    v19 = retaddr;
    if ( v18 < 0
      || (v18 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v48 + 80LL))(v48, &v46),
          v19 = retaddr,
          v18 < 0) )
    {
      v20 = 628LL;
LABEL_32:
      wil::details::in1diag3::_Log_Hr(
        v19,
        (void *)v20,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v18);
      goto LABEL_34;
    }
    if ( *((_BYTE *)this + 249) )
    {
      if ( !(_WORD)v46 )
        goto LABEL_34;
      v21 = (unsigned __int16)v46 - 1;
    }
    else
    {
      if ( (v46 & 0x10000) == 0 )
        goto LABEL_34;
      v21 = 0;
    }
    v56 = GUID_NULL;
    if ( v21 >= 0 && v21 < v17 )
    {
      v18 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v48 + 64LL))(v48, &v56);
      v19 = retaddr;
      if ( v18 < 0 )
      {
        v20 = 648LL;
        goto LABEL_32;
      }
      v9[v21] = v56;
    }
LABEL_34:
    v22 = v48;
    if ( v48 )
    {
      v48 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    ++v16;
  }
  while ( v16 < v50 );
  v10 = v55;
LABEL_38:
  v23 = v12 - v9;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *((_QWORD *)this + 26),
           &v46);
  v14 = Size;
  if ( Size < 0 )
  {
    v15 = 660LL;
    goto LABEL_40;
  }
  v25 = 0;
  LODWORD(v48) = 0;
  if ( !v23 )
  {
LABEL_54:
    v14 = 0;
    goto LABEL_55;
  }
  v26 = 0LL;
  v27 = v46;
  while ( 2 )
  {
    v28 = v9[v26];
    if ( v25 < v27 )
    {
      v49 = 0LL;
      v29 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
              *((_QWORD *)this + 26),
              v25,
              (volatile signed __int32 **)&v49);
      v14 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x29E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v29);
      }
      else
      {
        v30 = v49;
        *(_QWORD *)&v56.Data1 = v49;
        if ( v49 )
          (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *))(*(_QWORD *)v49 + 8LL))(v49);
        v52 = v28;
        v31 = SystemSettings::Personalization::LockScreenStatusSlot::SetPinnedUniqueId(v30, &v52, v47);
        v14 = v31;
        if ( v31 >= 0 )
        {
          if ( v30 )
            (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *))(*(_QWORD *)v30 + 16LL))(v30);
          v32 = v49;
          if ( v49 )
          {
            v49 = 0LL;
            (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *))(*(_QWORD *)v32 + 16LL))(v32);
          }
          v27 = v46;
LABEL_53:
          v25 = v48 + 1;
          LODWORD(v48) = v25;
          v26 = v25;
          if ( v25 >= v23 )
            goto LABEL_54;
          continue;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2A2,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v31);
        if ( v30 )
          (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *))(*(_QWORD *)v30 + 16LL))(v30);
      }
      v41 = v49;
      if ( !v49 )
        goto LABEL_55;
      v49 = 0LL;
      v42 = *(_QWORD *)v41;
      goto LABEL_83;
    }
    break;
  }
  v49 = (SystemSettings::Personalization::LockScreenStatusSlot *)*((_QWORD *)this + 32);
  v35 = 0LL;
  v36 = (char *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  v37 = v36;
  if ( !v36 )
  {
    v14 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)0x8007000ELL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)0x8007000ELL);
    v44 = 0LL;
    goto LABEL_81;
  }
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)v36);
  *(_QWORD *)v37 = &SystemSettings::Personalization::LockScreenStatusSlot::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)v37 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)v37 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)v37 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)v37 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)v37 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)v37 + 52) = 8;
  *((_QWORD *)v37 + 27) = 0LL;
  *((_QWORD *)v37 + 28) = 0LL;
  *((_DWORD *)v37 + 59) = -1;
  *((_QWORD *)v37 + 30) = 0LL;
  *((_QWORD *)v37 + 11) = v37 + 208;
  v35 = (__int64)v37;
  *((_DWORD *)v37 + 58) = v48;
  v38 = (volatile signed __int64 *)*((_QWORD *)v37 + 30);
  v39 = v49;
  if ( v38 != (volatile signed __int64 *)v49 )
  {
    if ( v49 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::AddRef((__int64)v49);
      v38 = (volatile signed __int64 *)*((_QWORD *)v37 + 30);
      v39 = v49;
    }
    *((_QWORD *)v37 + 30) = v39;
    if ( v38 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v38);
  }
  *((_DWORD *)v37 + 59) = -1;
  *((_QWORD *)v37 + 31) = this;
  *(_QWORD *)&v56.Data1 = v37;
  v52 = v28;
  v40 = SystemSettings::Personalization::LockScreenStatusSlot::SetPinnedUniqueId(
          (SystemSettings::Personalization::LockScreenStatusSlot *)v37,
          &v52,
          0);
  v14 = v40;
  if ( v40 >= 0 )
  {
    v40 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
            *((_QWORD *)this + 26),
            0,
            v35,
            1);
    v14 = v40;
    if ( v40 < 0 )
    {
      v43 = 681LL;
      goto LABEL_78;
    }
    v27 = ++v46;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    goto LABEL_53;
  }
  v43 = 680LL;
LABEL_78:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v43,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)v40);
  v44 = v35;
LABEL_81:
  if ( !v44 )
    goto LABEL_55;
  v42 = *(_QWORD *)v35;
  v41 = (SystemSettings::Personalization::LockScreenStatusSlot *)v35;
LABEL_83:
  (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenStatusSlot *))(v42 + 16))(v41);
LABEL_55:
  v33 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  if ( !v9 )
    return v14;
  if ( (((char *)v10 - (char *)v9) & 0xFFFFFFFFFFFFFFF0uLL) < 0x1000 )
    goto LABEL_61;
  v34 = *(_QWORD *)v9[-1].Data4;
  if ( (unsigned __int64)v9 - v34 - 8 > 0x1F )
  {
    _o__invalid_parameter_noinfo_noreturn(v34, v24);
    __debugbreak();
    return 1LL;
  }
  v9 = *(GUID **)v9[-1].Data4;
LABEL_61:
  operator delete(v9);
  return v14;
}
