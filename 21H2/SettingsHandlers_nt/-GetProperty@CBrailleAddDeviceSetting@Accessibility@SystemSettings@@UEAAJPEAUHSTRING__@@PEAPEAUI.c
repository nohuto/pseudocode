/*
 * XREFs of ?GetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002C3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     _anonymous_namespace_::GetListValues @ 0x180020C08 (_anonymous_namespace_--GetListValues.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180031CD8 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$v.c)
 *     ??$Make@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@@12@XZ @ 0x180036A68 (--$Make@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180044EA0 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::GetProperty(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  __int64 result; // rax
  __int64 v8; // rdx
  const WCHAR *v9; // rax
  __int64 *v10; // rcx
  const WCHAR *v11; // rax
  char *v12; // rcx
  const WCHAR *v13; // rax
  __int64 v14; // rdx
  const WCHAR *v15; // rax
  char v16; // bl
  __int64 v17; // rdx
  const WCHAR *v18; // rax
  const WCHAR *v19; // rax
  __int64 (__fastcall ***v20)(_QWORD, GUID *, struct IInspectable **); // rax
  __int64 v21; // rdx
  const WCHAR *v22; // rax
  char v23; // bl
  __int64 v24; // rdx
  const WCHAR *v25; // rax
  const WCHAR *v26; // rax
  const WCHAR *v27; // rax
  char v28; // bl
  __int64 v29; // rdx
  const WCHAR *v30; // rax
  __int64 v31; // rdx
  const WCHAR *v32; // rax
  __int64 (__fastcall ***v33)(_QWORD, GUID *, struct IInspectable **); // rbx
  unsigned int v34; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 (__fastcall ***v36)(_QWORD, GUID *, struct IInspectable **); // [rsp+68h] [rbp+20h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsDeviceListShow", -1, 0) == 2 )
  {
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v8) = 1,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v8,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
    return result;
  }
  v9 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v9, -1, L"DeviceList", -1, 0) == 2 )
  {
    v10 = &qword_180346998;
    return anonymous_namespace_::GetListValues(v10, a3);
  }
  v11 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"SelectedDevice", -1, 0) == 2 )
  {
    v12 = (char *)this + 216;
LABEL_11:
    if ( *((_QWORD *)v12 + 3) >= 8uLL )
      v12 = *(char **)v12;
    return SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v12, a3);
  }
  v13 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v13, -1, L"IsDeviceConnectionTypeShow", -1, 0) == 2 )
  {
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v14) = 1,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v14,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
    return result;
  }
  v15 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v15, -1, L"IsDeviceConnectionTypeEnabled", -1, 0) == 2 )
  {
    v16 = *((_BYTE *)this + 312);
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v17) = v16,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v17,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
    return result;
  }
  v18 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v18, -1, L"DeviceConnectionTypes", -1, 0) == 2 )
  {
    v10 = (__int64 *)&xmmword_1803469B0;
    return anonymous_namespace_::GetListValues(v10, a3);
  }
  v19 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v19, -1, L"SelectedDeviceConnectionType", -1, 0) == 2 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<std::wstring,std::wstring>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<std::wstring,std::wstring>>>>,0>>::find(
      &qword_1803469C8,
      &v36,
      (char *)this + 248);
    v20 = v36;
    if ( v36 == (__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))qword_1803469C8 )
    {
      v21 = 2200LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      return 2147549183LL;
    }
    goto LABEL_30;
  }
  v22 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v22, -1, L"IsDevicePortShow", -1, 0) == 2 )
  {
    v23 = *((_BYTE *)this + 314);
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v24) = v23,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v24,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
  }
  else
  {
    v25 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v25, -1, L"DevicePorts", -1, 0) == 2 )
    {
      v10 = &qword_180346A18;
      return anonymous_namespace_::GetListValues(v10, a3);
    }
    v26 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v26, -1, L"SelectedDevicePort", -1, 0) == 2 )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<std::wstring,std::wstring>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<std::wstring,std::wstring>>>>,0>>::find(
        &qword_180346A30,
        &v36,
        (char *)this + 280);
      v20 = v36;
      if ( v36 == (__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))qword_180346A30 )
      {
        v21 = 2217LL;
        goto LABEL_29;
      }
LABEL_30:
      v12 = (char *)(v20 + 8);
      goto LABEL_11;
    }
    v27 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v27, -1, L"IsAddEnabled", -1, 0) == 2 )
    {
      v28 = *((_BYTE *)this + 315);
      result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( (int)result < 0
        || (LOBYTE(v29) = v28,
            result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                       SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                       v29,
                       a3),
            (int)result < 0) )
      {
        *a3 = 0LL;
      }
    }
    else
    {
      v30 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v30, -1, L"IsCancelEnabled", -1, 0) == 2 )
      {
        result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( (int)result < 0
          || (LOBYTE(v31) = 1,
              result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                         SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                         v31,
                         a3),
              (int)result < 0) )
        {
          *a3 = 0LL;
        }
      }
      else
      {
        v32 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v32, -1, L"LaunchDeviceManager", -1, 0) == 2 )
        {
          Microsoft::WRL::Details::Make<SystemSettings::Accessibility::LaunchDeviceManagerAction,>(&v36);
          v33 = v36;
          v34 = (**v36)(v36, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **)))(*v33)[2])(v33);
          return v34;
        }
        else
        {
          return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                   this,
                   a2,
                   a3);
        }
      }
    }
  }
  return result;
}
