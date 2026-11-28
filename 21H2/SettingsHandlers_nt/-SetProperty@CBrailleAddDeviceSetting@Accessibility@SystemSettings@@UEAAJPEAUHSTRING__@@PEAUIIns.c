/*
 * XREFs of ?SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18002BEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180016EB0 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ @ 0x18002C930 (-ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800340D8 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::SetProperty(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  struct IInspectableVtbl *lpVtbl; // rbx
  __int64 *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 v11; // rbx
  int v12; // eax
  WCHAR *v13; // rax
  __int64 v14; // r8
  const WCHAR *v15; // rax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  WCHAR *v20; // rax
  __int64 v21; // r8
  char *v22; // rbx
  char *v23; // rcx
  __int64 v24; // r10
  __int64 v25; // rdx
  const wchar_t *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // eax
  __int64 v30; // rcx
  const wchar_t *v31; // rax
  signed __int64 v32; // rbx
  wchar_t v33; // dx
  int v34; // eax
  const WCHAR *v35; // rax
  __int64 v36; // rbx
  int v37; // eax
  WCHAR *v38; // rax
  __int64 v39; // r8
  const WCHAR *v40; // rax
  __int64 v41; // rcx
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  __int64 v44; // [rsp+38h] [rbp-38h] BYREF
  __int64 v45; // [rsp+40h] [rbp-30h] BYREF
  char *v46[2]; // [rsp+48h] [rbp-28h] BYREF
  __m128i si128; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v44 = 0LL;
  lpVtbl = a3->lpVtbl;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v44);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x835,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_46;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"SelectedDevice", -1, 0) == 2 )
  {
    v11 = v44;
    WindowsDeleteString(0LL);
    string = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 152LL))(v11, &string);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x83A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v12);
LABEL_40:
      WindowsDeleteString(string);
      goto LABEL_46;
    }
    v13 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
    std::wstring::assign((char **)this + 27, v13, v14);
    *((_BYTE *)this + 312) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsDeviceConnectionTypeEnabled");
    goto LABEL_42;
  }
  v15 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v15, -1, L"SelectedDeviceConnectionType", -1, 0) == 2 )
  {
    v16 = v44;
    WindowsDeleteString(0LL);
    string = 0LL;
    v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 152LL))(v16, &string);
    v9 = v17;
    if ( v17 >= 0 )
    {
      v20 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v46[0]) = 0;
      std::wstring::assign(v46, v20, v21);
      std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::lower_bound(
        &unk_1803469D8,
        &v45,
        v46);
      std::wstring::~wstring(v46);
      if ( v45 != qword_1803469E0 )
      {
        v22 = (char *)this + 248;
        std::wstring::operator=((char *)this + 248, (void *)(v45 + 48));
        v23 = (char *)this + 248;
        if ( *((_QWORD *)this + 34) >= 8uLL )
          v23 = *(char **)v22;
        v24 = *((_QWORD *)this + 33);
        v25 = 3LL;
        if ( v24 != 3 )
          goto LABEL_22;
        v26 = L"USB";
        v27 = v23 - (char *)L"USB";
        while ( 1 )
        {
          v28 = *(const wchar_t *)((char *)v26 + v27);
          if ( (_WORD)v28 != *v26 )
            break;
          ++v26;
          if ( !--v25 )
          {
            v29 = 0;
            goto LABEL_20;
          }
        }
        v29 = (unsigned __int16)v28 < *v26 ? -1 : 1;
LABEL_20:
        if ( v29 )
        {
LABEL_22:
          if ( *((_QWORD *)this + 34) >= 8uLL )
            v22 = *(char **)v22;
          v30 = 6LL;
          if ( v24 != 6 )
            goto LABEL_33;
          v31 = L"Serial";
          v32 = v22 - (char *)L"Serial";
          while ( 1 )
          {
            v33 = *(const wchar_t *)((char *)v31 + v32);
            if ( v33 != *v31 )
              break;
            ++v31;
            if ( !--v30 )
            {
              v34 = 0;
              goto LABEL_30;
            }
          }
          v34 = v33 < *v31 ? -1 : 1;
LABEL_30:
          if ( v34 )
          {
LABEL_33:
            v9 = -2147418113;
            goto LABEL_40;
          }
          *(_WORD *)((char *)this + 313) = 256;
          *((_BYTE *)this + 315) = 0;
        }
        else
        {
          *(_WORD *)((char *)this + 313) = 1;
          *((_BYTE *)this + 315) = 1;
          std::wstring::assign((char **)this + 35, &pszDefault, v28);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"SelectedDevicePort");
        }
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsDevicePortShow");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsAddEnabled");
        goto LABEL_42;
      }
      v9 = -2147418113;
      v18 = 2147549183LL;
      v19 = 2117LL;
    }
    else
    {
      v18 = (unsigned int)v17;
      v19 = 2114LL;
    }
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v18);
    goto LABEL_40;
  }
  v35 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v35, -1, L"SelectedDevicePort", -1, 0) != 2 )
  {
    v40 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v40, -1, L"TriggerCancel", -1, 0) == 2 )
      SystemSettings::Accessibility::CBrailleAddDeviceSetting::ResetFields((SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this - 32));
    goto LABEL_45;
  }
  v36 = v44;
  WindowsDeleteString(0LL);
  string = 0LL;
  v37 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v36 + 152LL))(v36, &string);
  v9 = v37;
  if ( v37 < 0 )
  {
    v18 = (unsigned int)v37;
    v19 = 2150LL;
    goto LABEL_39;
  }
  v38 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v46[0]) = 0;
  std::wstring::assign(v46, v38, v39);
  std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::lower_bound(
    &unk_180346A40,
    &v45,
    v46);
  std::wstring::~wstring(v46);
  if ( v45 == qword_180346A48 )
  {
    v9 = -2147418113;
    v18 = 2147549183LL;
    v19 = 2154LL;
    goto LABEL_39;
  }
  std::wstring::operator=((char *)this + 280, (void *)(v45 + 48));
  *((_BYTE *)this + 315) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsAddEnabled");
LABEL_42:
  WindowsDeleteString(string);
LABEL_45:
  v9 = SystemSettings::DataModel::CSettingBase::SetProperty(this, a2, a3);
LABEL_46:
  v41 = v44;
  if ( v44 )
  {
    v44 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
  }
  return v9;
}
