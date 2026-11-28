/*
 * XREFs of ?GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002D0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     _anonymous_namespace_::GetListValues @ 0x180020C08 (_anonymous_namespace_--GetListValues.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180029064 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180031CD8 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$v.c)
 *     ??$Make@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@@12@XZ @ 0x180036A68 (--$Make@VLaunchDeviceManagerAction@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180044EA0 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::GetProperty(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  __int64 result; // rax
  const WCHAR *v8; // rax
  int PVStatics; // ebx
  const WCHAR *v10; // rcx
  const WCHAR *v11; // rax
  __int64 v12; // rcx
  int DeviceInfoForId; // eax
  char **v14; // rax
  char *v15; // rdx
  __int64 v16; // rcx
  char v17; // si
  __int64 v18; // rdx
  unsigned __int16 v19; // r8
  int v20; // eax
  __int64 v21; // rdx
  const WCHAR *v22; // rax
  __int64 v23; // rbx
  unsigned int v24; // edi
  const WCHAR *v25; // rax
  _QWORD v26[2]; // [rsp+30h] [rbp-69h] BYREF
  char *v27[2]; // [rsp+40h] [rbp-59h] BYREF
  __m128i si128; // [rsp+50h] [rbp-49h]
  char *v29; // [rsp+60h] [rbp-39h] BYREF
  __m128i v30; // [rsp+70h] [rbp-29h]
  char *v31; // [rsp+80h] [rbp-19h] BYREF
  __m128i v32; // [rsp+90h] [rbp-9h]
  char *v33[2]; // [rsp+A0h] [rbp+7h] BYREF
  __m128i v34; // [rsp+B0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"DevicePorts", -1, 0) == 2 )
    return anonymous_namespace_::GetListValues(&qword_180344A18, a3);
  v8 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v8, -1, L"SelectedDevicePort", -1, 0) == 2 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<std::wstring,std::wstring>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<std::wstring,std::wstring>>>>,0>>::find(
      &qword_180344A30,
      v26,
      (char *)this + 248);
    if ( v26[0] == qword_180344A30 )
    {
      PVStatics = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x94C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      return (unsigned int)PVStatics;
    }
    v10 = (const WCHAR *)(v26[0] + 64LL);
    if ( *(_QWORD *)(v26[0] + 88LL) >= 8uLL )
      v10 = *(const WCHAR **)v10;
    return SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
  }
  else
  {
    v11 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v11, -1, L"IsModifyEnabled", -1, 0) == 2 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v27[0]) = 0;
      v30 = si128;
      LOWORD(v29) = 0;
      v32 = si128;
      LOWORD(v31) = 0;
      v34 = si128;
      LOWORD(v33[0]) = 0;
      DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                          v12,
                          (__int64)this + 216,
                          (__int64)v27);
      PVStatics = DeviceInfoForId;
      if ( DeviceInfoForId >= 0 )
      {
        v14 = v33;
        if ( v34.m128i_i64[1] >= 8uLL )
          v14 = (char **)v33[0];
        v15 = (char *)this + 248;
        if ( *((_QWORD *)this + 34) >= 8uLL )
          v15 = (char *)*((_QWORD *)this + 31);
        v16 = *((_QWORD *)this + 33);
        v17 = 1;
        if ( v16 == v34.m128i_i64[0] )
        {
          if ( v16 )
          {
            v18 = v15 - (char *)v14;
            while ( 1 )
            {
              v19 = *(_WORD *)((char *)v14 + v18);
              if ( v19 != *(_WORD *)v14 )
                break;
              v14 = (char **)((char *)v14 + 2);
              if ( !--v16 )
                goto LABEL_22;
            }
            v20 = v19 < *(_WORD *)v14 ? -1 : 1;
          }
          else
          {
LABEL_22:
            v20 = 0;
          }
          if ( !v20 )
            v17 = 0;
        }
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (LOBYTE(v21) = v17,
              PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v21,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x952,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)DeviceInfoForId);
      }
      std::wstring::~wstring(v33);
      std::wstring::~wstring(&v31);
      std::wstring::~wstring(&v29);
      std::wstring::~wstring(v27);
      return (unsigned int)PVStatics;
    }
    v22 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v22, -1, L"LaunchDeviceManager", -1, 0) == 2 )
    {
      Microsoft::WRL::Details::Make<SystemSettings::Accessibility::LaunchDeviceManagerAction,>(v26);
      v23 = v26[0];
      v24 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))v26[0])(
              v26[0],
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      return v24;
    }
    else
    {
      v25 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v25, -1, L"IsCancelEnabled", -1, 0) == 2 )
      {
        result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( (int)result < 0
          || (result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                         SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                         1LL,
                         a3),
              (int)result < 0) )
        {
          *a3 = 0LL;
        }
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
  return result;
}
