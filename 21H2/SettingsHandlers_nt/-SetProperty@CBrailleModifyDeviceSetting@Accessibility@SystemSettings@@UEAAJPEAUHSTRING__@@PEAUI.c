/*
 * XREFs of ?SetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18002D470
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180016EB0 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180029064 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800340D8 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::SetProperty(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  struct IInspectableVtbl *lpVtbl; // rbx
  __int64 *v7; // rax
  int v8; // eax
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  const WCHAR *StringRawBuffer; // rax
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  WCHAR *v17; // rax
  __int64 v18; // r8
  __int64 v19; // rcx
  const WCHAR *v21; // rax
  __int64 v22; // rcx
  int DeviceInfoForId; // eax
  HSTRING string; // [rsp+30h] [rbp-99h] BYREF
  __int64 v25; // [rsp+38h] [rbp-91h] BYREF
  __int64 v26; // [rsp+40h] [rbp-89h] BYREF
  char *v27[2]; // [rsp+48h] [rbp-81h] BYREF
  __m128i si128; // [rsp+58h] [rbp-71h]
  char *v29[2]; // [rsp+70h] [rbp-59h] BYREF
  __m128i v30; // [rsp+80h] [rbp-49h]
  char *v31; // [rsp+90h] [rbp-39h] BYREF
  __m128i v32; // [rsp+A0h] [rbp-29h]
  char *v33; // [rsp+B0h] [rbp-19h] BYREF
  __m128i v34; // [rsp+C0h] [rbp-9h]
  char *Src[2]; // [rsp+D0h] [rbp+7h] BYREF
  __m128i v36; // [rsp+E0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v25 = 0LL;
  lpVtbl = a3->lpVtbl;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v25);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"SelectedDevicePort", -1, 0) == 2 )
    {
      v13 = v25;
      WindowsDeleteString(0LL);
      string = 0LL;
      v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 152LL))(v13, &string);
      v9 = v14;
      if ( v14 < 0 )
      {
        v15 = (unsigned int)v14;
        v16 = 2414LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)v15);
        WindowsDeleteString(string);
        goto LABEL_11;
      }
      v17 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v27[0]) = 0;
      std::wstring::assign(v27, v17, v18);
      std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::lower_bound(
        &unk_180346A40,
        &v26,
        v27);
      std::wstring::~wstring(v27);
      if ( v26 == qword_180346A48 )
      {
        v9 = -2147418113;
        v15 = 2147549183LL;
        v16 = 2417LL;
        goto LABEL_8;
      }
      std::wstring::operator=((char *)this + 248, (void *)(v26 + 48));
      *((_BYTE *)this + 280) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsModifyEnabled");
      WindowsDeleteString(string);
    }
    else
    {
      v21 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v21, -1, L"TriggerCancel", -1, 0) == 2 )
      {
        v30 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v29[0]) = 0;
        v32 = v30;
        LOWORD(v31) = 0;
        v34 = v30;
        LOWORD(v33) = 0;
        v36 = v30;
        LOWORD(Src[0]) = 0;
        DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                            v22,
                            (__int64)this + 216,
                            (__int64)v29);
        v9 = DeviceInfoForId;
        if ( DeviceInfoForId >= 0 )
        {
          std::wstring::operator=((char *)this + 248, Src);
          *((_BYTE *)this + 280) = 0;
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"SelectedDevicePort");
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsModifyEnabled");
          v9 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x98A,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)DeviceInfoForId);
        }
        std::wstring::~wstring(Src);
        std::wstring::~wstring(&v33);
        std::wstring::~wstring(&v31);
        std::wstring::~wstring(v29);
        if ( v9 < 0 )
        {
          v10 = (unsigned int)v9;
          v11 = 2424LL;
          goto LABEL_20;
        }
      }
    }
    v9 = SystemSettings::DataModel::CSettingBase::SetProperty(this, a2, a3);
    goto LABEL_11;
  }
  v10 = (unsigned int)v8;
  v11 = 2409LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    (const char *)v10);
LABEL_11:
  v19 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v9;
}
