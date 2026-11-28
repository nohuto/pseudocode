/*
 * XREFs of ?SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180104930
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180016EB0 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F5C28 (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FC414 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FC904 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?CustomColorSelectionCancelled@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180103408 (-CustomColorSelectionCancelled@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?CalculateColorLuminosity@@YANK@Z @ 0x18010359C (-CalculateColorLuminosity@@YANK@Z.c)
 *     ??$Start@$$V@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180107CC4 (--$Start@$$V@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ?RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z @ 0x180131138 (-RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::SetProperty(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  const WCHAR *StringRawBuffer; // rax
  int v7; // esi
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  __int64 *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  int v15; // ebx
  unsigned int v16; // r14d
  int ColorFromPreference; // eax
  double v18; // xmm6_8
  double v19; // xmm0_8
  __int64 v20; // rcx
  const WCHAR *v21; // rax
  const WCHAR *v22; // rax
  int v23; // eax
  float *v24; // [rsp+28h] [rbp-E0h]
  __int64 v25; // [rsp+38h] [rbp-D0h] BYREF
  float v26[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+48h] [rbp-C0h] BYREF
  float v28[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v29[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v7 = 2;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"SelectedColor", -1, 0) == 2 )
  {
    v25 = 0LL;
    QueryInterface = a3->lpVtbl->QueryInterface;
    v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v25);
    v10 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
            a3,
            &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
            v9);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 454LL;
      goto LABEL_6;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v25 + 96LL))(v25, (char *)this + 252);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 455LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)v10);
      v13 = v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      return v11;
    }
    v15 = *((_DWORD *)this + 64);
    v16 = *((_DWORD *)this + 63);
    SystemSettings::Personalization::RGBtoHSL((SystemSettings::Personalization *)v16, (unsigned int)&v27, v28, v26, v24);
    if ( v26[0] < 0.24 || v26[0] > 0.76 )
    {
      *((_DWORD *)this + 64) = 1;
      v7 = 1;
    }
    else
    {
      v27 = 0LL;
      GetUserColorPreference(&v27, 0LL);
      ColorFromPreference = GetColorFromPreference(&v27, 210LL, 0LL, 1LL);
      v18 = CalculateColorLuminosity(ColorFromPreference);
      v19 = CalculateColorLuminosity(v16);
      if ( (fmax(v18, v19) + 0.05) / (fmin(v18, v19) + 0.05) >= 3.0 )
      {
        *((_DWORD *)this + 64) = 0;
        v7 = 0;
      }
      else
      {
        *((_DWORD *)this + 64) = 2;
      }
    }
    if ( v15 != v7 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ShowCustomColorError");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CustomColorErrorDescription");
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CurrentCustomColor");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CurrentCustomColorB3");
    v20 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
  }
  else
  {
    v21 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v21, -1, L"MoreOptionsClicked", -1, 0) == 2 )
    {
      *((_BYTE *)this + 248) = *((_BYTE *)this + 248) == 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ShowAdvancedColorOptions");
    }
    else
    {
      v22 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v22, -1, L"TriggerCancel", -1, 0) == 2 )
      {
        PersonalizeSettingsTelemetry::CustomColorPickerActivity::Start<>((PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v29);
        PersonalizeSettingsTelemetry::CustomColorPickerActivity::CustomColorSelectionCancelled((PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v29);
        wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v29,
          0);
        v29[0] = &PersonalizeSettingsTelemetry::CustomColorPickerActivity::`vftable';
        wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v29);
        wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v29);
      }
      else
      {
        v23 = SystemSettings::DataModel::CSettingBase::SetProperty(this, a2, a3);
        v11 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1F4,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
            (const char *)(unsigned int)v23);
          return v11;
        }
      }
    }
  }
  return 0LL;
}
